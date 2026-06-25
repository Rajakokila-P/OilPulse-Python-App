#include <iostream>
using namespace std;

int main() {
    int correctPassword = 12345;
    int enteredPassword;
    int attempts = 0;
    int maxAttempts = 5;

    while (attempts < maxAttempts) {
        cout << "Enter password: ";
        cin >> enteredPassword;

        if (enteredPassword == correctPassword) {
            cout << "Welcome to the Secure Area" << endl;
            return 0;
        } else {
            attempts++;
            cout << "Incorrect password. Attempts remaining: "
                 << maxAttempts - attempts << endl;
        }
    }

    cout << "Too many failed attempts. The authorities have been alerted!" << endl;

    return 0;
}