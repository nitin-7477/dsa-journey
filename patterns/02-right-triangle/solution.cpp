// Pattern 2: Right Triangle
// Row i contains i stars (left-aligned).

#include <iostream>
using namespace std;

void printRightTriangle(int n = 5) {
    for (int i = 1; i <= n; i++) {       // rows
        for (int j = 1; j <= i; j++) {   // i stars in row i
            cout << "*";
        }
        cout << endl;
    }
}

int main() {
    printRightTriangle(5);
    return 0;
}
