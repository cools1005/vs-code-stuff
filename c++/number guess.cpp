#include <iostream>
#include <cmath> 
#include <ctime>
#include <cstdlib>
using namespace std;

int main() {

    cout << "Guess the number!" << endl;
    cout << "You have 6 guesses." << endl;

    srand(static_cast<unsigned int>(time(0)));
    int correctNumber = rand() % 100 + 1; // create random number

    int number;

    int guesses = 6;
    while (true) {

        cin >> number; // read input and create var
        guesses--;
        if (guesses == 0)
        {
            cout << "You lose!" << endl;
            cout << "Correct Awnser Was: " << correctNumber << endl;
            break;
        }
        else { 
            cout << "You Have " << guesses << " guesses left." << endl;

            if (number == correctNumber) {
                cout << "You Win!" << endl;
                break;
            }
            else if (number > correctNumber + 20) {
                cout << "Way Too High!" << endl;
            }
            else if (number > correctNumber) {
                cout << "Too High! ";
            }
            else if (number < correctNumber - 20) {
                cout << "Way Too Low!" << endl;
            }
            else if (number < correctNumber) {
                cout << "Too Low!" << endl;
            }
        }
    }
return 0;
}