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
