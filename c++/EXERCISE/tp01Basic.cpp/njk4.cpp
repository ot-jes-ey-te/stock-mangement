/*
4.
Create a C++ program that can play a game Rock-Paper-Scissor. 
The game plays between the user against the computer.
*/

#include <iostream>
#include <cstdlib>    
#include <ctime>     

using namespace std;

int main() {
    int userChoice, computerChoice;

    srand(time(0));

    cout << "==== Rock - Paper - Scissors Game ====" << endl;
    cout << "1. Rock" << endl;
    cout << "2. Paper" << endl;
    cout << "3. Scissors" << endl;
    cout << "Enter your choice (1-3): ";
    cin >> userChoice;
     
    computerChoice = rand() % 3 + 1;

    cout << "Computer chose: ";
    if(computerChoice == 1) {
        cout << "Rock" << endl;
    } else if(computerChoice == 2) {
        cout << "Paper" << endl;
    } else {
        cout << "Scissors" << endl;
    }

    if(userChoice == computerChoice) { // UC = 1 && CC = 1, UC = 2 && CC = 2, UC = 3 && CC = 3
        cout << "It's a tie!" << endl;
    } else if((userChoice == 1 && computerChoice == 3) ||
             (userChoice == 2 && computerChoice == 1) ||
             (userChoice == 3 && computerChoice == 2)) {
        cout << "You win!" << endl;
        // UC == 1 && CC == 3 mean UC == Rock and CC == Scissors
        // UC == 2 && CC == 1 mean UC == Paper and CC == Rock
        // UC == 3 && CC == 2 mean UC == Scissors and CC == Paper
    } else if(userChoice >= 1 && userChoice <= 3) {
        cout << "Computer wins!" << endl;
        // UC == 1 Rock 
        // UC == 2 Pape
        // UC == 3 Scissors
    } else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}