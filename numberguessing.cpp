#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int number, guess, attempts = 0;

    srand(time(0));                 // random seed
    number = rand() % 100 + 1;      // number between 1 to 100

    cout << "Guess the number (1 to 100):" << endl;

    while (true) {
        cin >> guess;
        attempts++;

        if (guess > number) {
          {
            cout << "Too High! Try again." << endl;
        }
        }
        else if (guess < number) {
            cout << "Too Low! Try again." << endl;
        }
        else {
            cout << "Correct Guess!" << endl;
            cout << "Attempts: " << attempts << endl;
            break;
        }
    }

    return 0;
}