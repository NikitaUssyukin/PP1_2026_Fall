/*
Recursion
Recursive minimum and maximum of an array.
*/

#include <iostream>
#include <algorithm>

using namespace std;

int recMax(int arr[], int n) {
    if(n == 1) return arr[0];                   // base case
    return max(arr[0], recMax(arr + 1, n - 1)); // recursive case
}

int recMin(int arr[], int n) {
    if(n == 1) return arr[0];                   // base case
    return min(arr[0], recMin(arr + 1, n - 1)); // recursive case
}

/*
n = 5
arr[n] = {1, 2, 3, 4, 5}

recMax(arr, n) -> we get 5 as a result
    ^
    |
    5
    |
n = 5
1 2 3 4 5
^
start
return max(arr[0], max(arr + 1, n - 1)) -> return max(1, 5)
    ^
    |
    5
    |
n = 4
1 2 3 4 5
  ^
  start
return max(arr[0], max(arr + 1, n - 1)) -> return max(2, 5)
    ^
    |
    5
    |
n = 3
1 2 3 4 5
    ^
    start
return max(arr[0], max(arr + 1, n - 1)) -> return max(3, 5)
    ^
    |
    5
    |
n = 2
1 2 3 4 5
      ^
      start
return max(arr[0], max(arr + 1, n - 1)) -> return max(4, 5)
    ^
    |
    5
    |
n = 1
1 2 3 4 5
        ^
        start
return arr[0]
*/

int main() {

    int n;
    cin >> n; // n >= 1

    int arr[n];
    for(int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    cout << "max: " << recMax(arr, n) << endl;
    cout << "min: " << recMin(arr, n) << endl;

    return 0;
}
