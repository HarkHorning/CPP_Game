//#include <stdio.h>
//#include <windows.h>

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {

    srand(time(0));
    int secretNumber = rand() % 100 + 1;
    int guess;
    int attempts = 0;

    cout << "Welcome to Guess the Number!\n";

    while (true) {
        cout << "Enter your guess (1-100): ";
        cin >> guess;
        attempts++;

        if (guess < secretNumber) {
            cout << "Too low!\n";
        }
        else if (guess > secretNumber) {
            cout << "Too high!\n";
        }
        else {
            cout << "Congratulations! You guessed the number in " << attempts << " attempts.\n";
            break;
        }
    }

    return 0;
}