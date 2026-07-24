#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cstdlib>
#include <thread>
#include <chrono>

using namespace std;
 
int ship1x= 1000;
int ship1y = 1000;
char comma;
int guesses = 0;
int guessx;
int guessy;
int playershipsleft;
int computershipsleft;

const int gamesize = 5;
const char shipicon = 'A' ;



int main() {

    cout << endl; 
    cout << "Welcome To Battleship" << endl;

    char shiplocations[gamesize][gamesize]= {
    { '~' , '~' , '~' , '~' , '~' },
    { '~' , '~' , '~' , '~' , '~' },
    { '~' , '~' , '~' , '~' , '~' },
    { '~' , '~' , '~' , '~' , '~' },
    { '~' , '~' , '~' , '~' , '~' }
    } ;

    char computershiplocations[gamesize][gamesize]= {
    { '~' , '~' , '~' , '~' , '~' },
    { '~' , '~' , '~' , '~' , '~' },
    { '~' , '~' , '~' , '~' , '~' },
    { '~' , '~' , '~' , '~' , '~' },
    { '~' , '~' , '~' , '~' , '~' }
    } ;
    srand(static_cast<unsigned int>(time(0)));
    
    int i=-1;
    int x=0;
    while (true) {
        i++;
        if (i <= 3)  {
            int computership1x = rand() % 5 + 1;
            int computership1y = rand() % 5 + 1;

            if ( computershiplocations[computership1x] [computership1y] != shipicon ) {
                computershiplocations[computership1x] [computership1y] = shipicon;
            }
            else {
                i--;
            }
        }
    else {
        break;
    }
    }

    cout << "Place the first ship!" << endl;
    cout << "Pick 2 numbers between 1 and " << gamesize << " e.g 1,"<< gamesize << endl;

    while (true) {
        cin >> ship1x >> comma >> ship1y;
        if (ship1x <= gamesize && ship1y <= gamesize) {
            ship1x --;
            ship1y --;    
            shiplocations[ship1y] [ship1x] = shipicon; 
            break;
        }   
    else { cout << "Invalid input" << endl; }
    }
    
    cout << "Your Ships are located at: " << endl;

    // print the array 
    for (int row = 0; row < gamesize ; row++ ) {
        for (int col = 0; col < gamesize ; col++) {
            cout <<shiplocations[row][col] << " " ;
        }
        cout << endl;
    }
    // print the array
    
    //wait a second
    this_thread::sleep_for(chrono::seconds(1));
   
    while (true) {
        if (x < 20) {
            x++;
            cout << " " << endl;
            this_thread::sleep_for(chrono::milliseconds(15));
        }
        else { break; }
    }

    while (true) {

        if (guesses == 0) {
            guesses ++;
            cout << "Guess the AI's ship! E.G: 3,"<< gamesize << endl;
        }
        else {  
            cin >> guessx >> comma >> guessy;

            if (computershiplocations [guessy] [guessx] == shipicon) {
                cout << "You've Hit a Ship!" << endl;
                computershiplocations[guessy] [guessx] = '~';
                computershipsleft --;
            }
            else {
                cout << "Youve Missed!" << endl;
            }
            
            if (computershipsleft == 0) {
                cout << " You Win!" << endl;
                cout << 
                // print the array 
                for (int row = 0; row < gamesize ; row++ ) {
                for (int col = 0; col < gamesize ; col++) {
                cout <<shiplocations[row][col] << " " ;
                }
                cout << endl;
                }
                // print the array
                break;
            }
            
        }
    }
    return 0;
}