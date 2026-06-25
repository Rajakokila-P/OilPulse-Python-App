#include <iostream>
#include <string>
using namespace std;

int main() {
    string answer;

    cout << "What is the capital of France? ";
    getline(cin, answer);

    if (answer == "Paris" || answer == "paris" || answer == "PARIS") {
        cout << "Correct. Your answer was correct." << endl;
    } else {
        cout << "Wrong. Your answer was incorrect." << endl;
    }

    return 0;
}