// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";

#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;

int main() {
    string grade[] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};
    srand(time(0));
    cout << "Press Enter 3 times to reveal your future." << endl;
    
    string input;
    for (int i = 0; i < 3; i++) {
        getline(cin, input);
    }

    int rG = rand() % 9;

    cout << endl << endl;
    cout << "You will get " << grade[rG] << " in this 261102." << endl;

    return 0;
}

