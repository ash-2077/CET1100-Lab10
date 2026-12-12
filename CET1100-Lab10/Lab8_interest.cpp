#include <iostream>
#include <iomanip>
using namespace std;

double calculateSimpleInterest(double principal, double rate, double time);
double calculateCompoundInterest(double principal, double rate, double time);

int main() {
    double principal, rate, time;
    double simpleInterest, compoundInterest;
    double amount;
    char choice;

    cout << "Please enter your initial investment amount: ";
    cin >> principal;
    cout << "Enter annual interest rate (%): ";
    cin >> rate;
    cout << "Enter investment term (years): ";
    cin >> time;
// Calculate the compound interest earned over time.
    rate = rate / 100.0;

    simpleInterest = calculateSimpleInterest(principal, rate, time);
    compoundInterest = calculateCompoundInterest(principal, rate, time);

    cout << "\nChoose an option:" << endl;
    cout << "A. Compound Interest" << endl;
    cout << "B. Simple Interest" << endl;
    cout << "Enter A or B: ";
    cin >> choice;

    cout << fixed << setprecision(2);

    if (choice == 'A' || choice == 'a') {
        cout << "\nCompound Interest: $" << compoundInterest << endl;
    }
    else if (choice == 'B' || choice == 'b') {
        cout << "\nSimple Interest: $" << simpleInterest << endl;
    }
    else {
        cout << "\nInvalid input. Please enter A or B." << endl;
    }


    return 0;
}

double calculateSimpleInterest(double principal, double rate, double time) {
    return principal * rate * time;
}

double calculateCompoundInterest(double principal, double rate, double time) {
    double amount = principal;
    double test = 100;

    for (int i = 1; i <= time; i++) {
        amount = amount * (1 + rate);
    }

    return amount - principal;
}