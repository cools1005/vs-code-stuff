#include <iostream>
#include <cstdlib>
using namespace std;

int spot1, spot2, spot3;
int computer1 = rand() % 15 + 1, computer2 = rand() % 15 + 1, computer3 = rand() % 15 + 1;
int computerGuess;
int playerGuess;
int computerLives = 3;
int playerLives = 3;
int ship1 = 1;
int ship2 = 1;
int ship3 = 1;
int aiship1 = 1;
int aiship2 = 1;
int aiship3 = 1;

int main() {
    cout << "Lets Play Battleship!" << endl;
    cout << "To Play Pick A Number From 0-15!" << endl;
   
    cout << "Where will ship 1 go?" << endl;
    cin >> spot1;
    cout << "Where will ship 2 go?" << endl;
    cin >> spot2;
    cout << "Where will the last ship go?" << endl;
    cin >> spot3;
   
    cout << "Your Ships Are at:" << endl;
    cout << spot1 << endl;
    cout << spot2 << endl;
    cout << spot3 << endl;
   
    while (true) {
        cout << "Bomb A Tile!" << endl;
        cin >> playerGuess;
        cout << "You currently have ";
        cout << playerLives;
        cout << " Ships Left." << endl;
        cout << "The Computer Has ";
        cout << computerLives;
        cout << "Ships Left" << endl;
        if (playerLives > 0) {
            if (playerGuess == computer1 && aiship1 == 1) {
                cout << "You Bombed Ship 1!" << endl;
                computerLives --;
                aiship1 = 0;
            }
            else if (playerGuess == computer2 && aiship2 == 1) {
                cout << "You Bombed Ship 2!" << endl;
                computerLives --;
                aiship2 = 0;
            }
            else if (playerGuess == computer3 && aiship3 == 1) {
                cout << "You Bombed Ship 3!" << endl;
                computerLives --;
                aiship3 = 0;
            }
       
        computerGuess = 5;
        computerGuess = rand() % 15;
       
        if (computerGuess == spot1 && ship1 == 1) {
            cout << "Ship 1 Was Bombed :( " << endl;
            playerLives --;
            ship1 = 0;
        }
        else if (computerGuess == spot2 && ship2 == 1) {
            cout << "Ship 2 Was Bombed :( " << endl;
            playerLives --;
            ship2 = 0;
        }
        else if (computerGuess == spot3 && ship3 == 1) {
            cout << "Ship 3 Was Bombed :( " << endl;
            playerLives --;
            ship3 = 0;
        }
        else {
            cout << "Your Safe! Computer Guessed: ";
            cout << computerGuess << endl;
        }
       
        }
        else if (playerLives == 0) {
            cout << "You Lost!" << endl;
            cout << computer1 << endl;
            cout << computer2 << endl;
            cout << computer3 << endl;
            break;
        }
        if (computerLives == 0) {
            cout << "You Win!!!!" << endl;
            cout << computer1 << endl;
            cout << computer2 << endl;
            cout << computer3 << endl;
            break;
        }
    }
return 0;
}