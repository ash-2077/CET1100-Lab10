#include <iostream>
#include <cstring>
#include <string>
using namespace std;

string encryptString(string str);

int main() {
    string fullName, encryptedFullName;
    char* firstName = nullptr;
    char* lastName = nullptr;

    cout << "Please enter full name (FirstName LastName): ";
    getline(cin, fullName);

    // Make a modifiable C-string copy
    char* tempStr = new char[fullName.length() + 1];
    strcpy(tempStr, fullName.c_str());

    // Find the space between first and last name
    char* spacePtr = strchr(tempStr, ' ');

    if (spacePtr == nullptr) {
        cout << "Error: No space found in the full name!" << endl;
        delete[] tempStr;
        return 1;
    }

    // Extract first name
    int firstNameLen = spacePtr - tempStr;
    firstName = new char[firstNameLen + 1];
    strncpy(firstName, tempStr, firstNameLen);
    firstName[firstNameLen] = '\0';

    // Extract last name
    int lastNameLen = strlen(spacePtr + 1);
    lastName = new char[lastNameLen + 1];
    strncpy(lastName, spacePtr + 1, lastNameLen);
    lastName[lastNameLen] = '\0';

    // Release temporary memory
    delete[] tempStr;

    // Display extracted names
    cout << "\nFirst Name: " << firstName << endl;
    cout << "Last Name: " << lastName << endl;

    // Encrypt the full name
    encryptedFullName = encryptString(fullName);

    cout << "\nResults:" << endl;
    cout << "Original Full Name:  " << fullName << endl;
    cout << "Encrypted Full Name: " << encryptedFullName << endl;

    // Free remaining allocated memory
    delete[] firstName;
    delete[] lastName;

    return 0;
}

// Encryption function
string encryptString(string str) {
    string encryptedStr(str);

    for (int i = 0; i < encryptedStr.length(); i++) {
        char c = encryptedStr[i];

        if (c >= 'A' && c <= 'Z') {
            encryptedStr[i] = ((c - 'A' + 3) % 26) + 'A';
        }
        else if (c >= 'a' && c <= 'z') {
            encryptedStr[i] = ((c - 'a' + 3) % 26) + 'a';
        }
        else {
            // Spaces, digits, and punctuation stay unchanged
        }
    }

    return encryptedStr;
}