#include <iostream>
#include <cstdlib>   // For rand() and srand()
#include <ctime>     // For time()

using namespace std;

int main() {
    // Seed the random number generator with current time
    srand(time(0));

    // Generate a random number between 1 and 100
    int randomNumber = rand() % 100 + 1;
    
    int guessnum, chances = 5;

    for (chances; chances >= 0; chances--) {
        cout << "Guess number : ";
        cin >> guessnum;
        if (guessnum != randomNumber && guessnum < randomNumber) {
            cout << "Higher" << endl;
            cout << "You have " << chances << " chances left." << endl;
            continue;
        }
        else if (guessnum != randomNumber && guessnum > randomNumber) {
            cout << "Lower" << endl;
            cout << "You have " << chances << " chances left." << endl;
            continue;
        }
        else if (guessnum == randomNumber) {
            cout << "Congrulation " << guessnum << " is correct answer." << endl;
            break;
        }
    }
    if (chances == 0) {
        cout << "Number was " << randomNumber << endl;
        cout << "Thanks for playing and GoodBye you moron!" << endl;
    }
    return 0;
}
