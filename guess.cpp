#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int secret, guess, attempts = 0;

    // Seed random number
    srand(time(0));
    secret = rand() % 20 + 1;

    // Game loop
    while (true) {
        cout << "Enter your guess (1-20): ";
        cin >> guess;
        attempts++;

        if (guess > secret) {
            cout << "Too high!" << endl;
        }
        else if (guess < secret) {
            cout << "Too low!" << endl;
        }
        else {
            cout << "Congratulations!" << endl;
            cout << "Attempts: " << attempts << endl;
            break;
        }
    }

    return 0;
}