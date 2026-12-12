/*
Recursion
Factorial: recursive and iterative versions.
*/

#include <iostream>

using namespace std;

long long factorial(int n) {
    if(n <= 1) return 1;              // base case: 0! = 1! = 1
    return n * factorial(n - 1);      // recursive case
}

long long factorialWithLoop(int n) {
    long long result = 1;
    for(int i = 2; i <= n; ++i) {
        result *= i;
    }
    return result;
}

int main() {

    int n;
    cin >> n; // n >= 0

    cout << "recursive: " << factorial(n) << endl;
    cout << "loop:      " << factorialWithLoop(n) << endl;

    return 0;
}
