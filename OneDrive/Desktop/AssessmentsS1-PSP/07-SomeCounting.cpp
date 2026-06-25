#include <iostream>
using namespace std;

int main() {
    cout << "Count up from 0 to 50:" << endl;
    for (int i = 0; i <= 50; i++) {
        cout << i << endl;
    }

    cout << "\nCount down from 50 to 0:" << endl;
    for (int i = 50; i >= 0; i--) {
        cout << i << endl;
    }

    cout << "\nCount up from 30 to 50:" << endl;
    for (int i = 30; i <= 50; i++) {
        cout << i << endl;
    }

    cout << "\nCount down from 50 to 10 in steps of 2:" << endl;
    for (int i = 50; i >= 10; i -= 2) {
        cout << i << endl;
    }

    cout << "\nCount up from 100 to 200 in steps of 5:" << endl;
    for (int i = 100; i <= 200; i += 5) {
        cout << i << endl;
    }

    return 0;
}