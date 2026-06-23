// Pattern 1: Solid Square (5×5)
// Print a 5×5 grid of stars.

#include <iostream>
using namespace std;

void printSolidSquare(int n = 5) {
    for (int i = 0; i < n; i++) {       // rows
        for (int j = 0; j < n; j++) {   // columns
            cout << "*";
        }
        cout << endl;                   // newline after each row
    }
}

int main() {
    printSolidSquare(5);
    return 0;
}
