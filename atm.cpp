#include <iostream>
using namespace std;

int main() {
    double balance, withdraw;

    // Initial balance
    cout << "Enter initial account balance: ";
    cin >> balance;

    // Loop while balance > 0
    while (balance > 0) {
        cout << "Enter amount to withdraw: ";
        cin >> withdraw;

        balance -= withdraw;

        cout << "Remaining balance: " << balance << endl;
    }

    cout << "Account balance is zero or negative. Transaction ended." << endl;

    return 0;
}