/*
Recursion
Power: base^exp by repeated multiplication.
*/

#include <iostream>

using namespace std;

long long power(int base, int exp) {
    if(exp == 0) return 1;                // base case
    return base * power(base, exp - 1);   // recursive case
}

int main() {

    int base, exp;
    cin >> base >> exp; // exp >= 0

    cout << power(base, exp) << endl;

    return 0;
}
