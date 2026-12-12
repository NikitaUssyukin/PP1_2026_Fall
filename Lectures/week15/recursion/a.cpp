/*
Recursion
Multiplying a * b by repeated addition.
*/

#include <iostream>

using namespace std;

int recMultiply(int a, int b) {
    if(b == 0) return 0;              // base case
    return a + recMultiply(a, b - 1); // recursive case
}

int main() {

    int a, b;
    cin >> a >> b; // b >= 0

    cout << recMultiply(a, b) << endl;

    return 0;
}
