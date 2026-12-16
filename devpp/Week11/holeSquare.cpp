#include <iostream>
using namespace std;

int main(){
    int n = 5;
    int m = 6;
    char ch = '$';
    for (int i = 0; i < m; i++) {
        cout << ch;
    }
    cout << endl;
    for (int i = 0; i < n-2; i++) {
        cout << ch;
        for (int i = 0; i  < m-2; i++) {
            cout << " ";
        }
        cout << ch << endl;
    }
    for (int i = 0; i < m; i++) {
        cout << ch;
    }

    return 0;
}

/*
for (int r = 1; r <= n; r++) {
    for (int c = 1; c <= m; c++) {
        if (r == 1 || r == n || c == 1 || c == m) cout << ch;
        else cout << " ";
    }
    cout << endl;
}
*/