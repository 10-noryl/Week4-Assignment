#include <iostream>
using namespace std;

int main() {
    int password;

    do {
        cout << "Enter password: ";
        cin >> password;

        if (password != 1234) {
            cout << "Incorrect password. Try again.\n";
        }

    } while (password != 1234);

    cout << "Access Granted" << endl;

    return 0;
}