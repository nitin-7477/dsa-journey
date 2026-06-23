// Basic Maths 1: Count Digits in a Number
// Given N, return how many digits N has.

#include <iostream>
#include <cmath>
using namespace std;

// Brute Force — divide by 10 until N becomes 0
int countDigitsBrute(int n) {
    if (n == 0) return 1;
    n = abs(n);
    int count = 0;
    while (n > 0) {
        n /= 10;
        count++;
    }
    return count;
}

// Optimal — log10
int countDigitsOptimal(int n) {
    if (n == 0) return 1;
    return (int)log10(abs(n)) + 1;
}

int main() {
    int testCases[] = {329, 83948, 0, -123, 7};

    for (int n : testCases) {
        cout << "N = " << n
             << " | Brute: " << countDigitsBrute(n)
             << " | Optimal: " << countDigitsOptimal(n)
             << endl;
    }

    return 0;
}
