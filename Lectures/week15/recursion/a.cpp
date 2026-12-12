/*
Recursion
Multiplying a * b by repeated addition.
*/

/*
5 * 3 = 15
5 * 3 = 5 + 5 + 5 = 15
5 * 3 = 5 + 5 * 2 = 15

multiply(a, b) -> returns a * b (i.e. a + a + ... + a, b times)

multiply(a, b) == a + multiply(a, b - 1)
*/

#include <iostream>

using namespace std;

int recMultiply(int a, int b) {
    if(b == 0) return 0;              // base case
    return a + recMultiply(a, b - 1); // recursive case
}

/*
recMultiply(5, 3) 
        |
5 + recMultiply(5, 2)
            |
    5 + recMultiply(5, 1)
                |
        5 + recMultiply(5, 0)
                    |
                return 0;

----------------------------

15 is the returned result of the recursive calculation
    ^
    |
recMultiply(5, 3) 
        ^
        |
        15
        |
5 + recMultiply(5, 2)
            ^
            |
            10
            |
    5 + recMultiply(5, 1)
                ^
                |            
                5 
                |
        5 + recMultiply(5, 0)
                    ^
                    |
                    0
                    |
                return 0;
*/

int main() {

    int a, b;
    cin >> a >> b; // b >= 0

    cout << recMultiply(a, b) << endl;

    return 0;
}
