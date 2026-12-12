/*
7 4
* * * *
* . * *
* . . *
* * * *
* . . *
* . . .
* * * .
2 2

*/

#include <iostream>

using namespace std;

int measureVoid(int i, int j, char a[][100], int n, int m) {
    if((i < 0 || i >= n) || (j < 0 || j >= m)) {
        cout << "stopped recursion\n";
        return 0;
    }
    int current = 0;
    if(a[i][j] == '.') current = 1;
    return (
        current +
        + measureVoid(i + 1, j, a, n, m) 
        + measureVoid(i - 1, j, a, n, m) 
        + measureVoid(i, j + 1, a, n, m) 
        + measureVoid(i, j - 1, a, n, m)
    );
}

int main() {

    int n;
    int m;
    cin >> n >> m;
    char a[n][100];

    for(int i = 0; i < n; ++i) {
        for(int j = 0; j < m; ++j) {
            cin >> a[i][j];
        }
    }

    int x, y;
    cin >> y >> x;

    for(int i = 0; i < n; ++i) {
        for(int j = 0; j < m; ++j) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    cout << y << " " << x << " " << n << " " << m << endl;
    // cout << measureVoid(y, x, a, n, m) << endl;

    return 0;
}