/*
Recursion
Fibonacci: recursive and iterative versions.
*/

#include <iostream>

using namespace std;

// 0 1 1 2 3 5 8 13 21 34 etc ...
long long fibonacci(int n) {
    if(n <= 1) return n;                        // base cases: 0, 1
    return fibonacci(n - 1) + fibonacci(n - 2); // recursive case
}

long long fibonacciWithLoop(int n) {
    long long a = 0, b = 1;
    for(int i = 0; i < n; ++i) {
        long long next = a + b;
        a = b;
        b = next;
    }
    return a;
}

int main() {

    int n;
    cin >> n; // n >= 0

    cout << "recursive: " << fibonacci(n) << endl;
    cout << "loop:      " << fibonacciWithLoop(n) << endl;

    return 0;
}