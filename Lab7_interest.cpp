#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double principal, rate, time;
    double simpleInterest, compoundInterest;
    double amount;

    cout << "Enter principal amount: $";
    cin >> principal;
    cout << "Enter annual interest rate (%): ";
    cin >> rate;
    cout << "Enter investment term (years): ";
    cin >> time;

    rate = rate / 100.0; // convert percent to decimal

    simpleInterest = principal * rate * time;

    amount = principal;
    for (int i = 1; i <= time; i++) {
        amount = amount * (1 + rate);
    }

    compoundInterest = amount - principal;

    cout << fixed << setprecision(2);
    cout << "\nSimple Interest: $" << simpleInterest << endl;
    cout << "Compound Interest: $" << compoundInterest << endl;

    return 0;
} 