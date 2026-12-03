/*
### 9. Trace pass-by-value parameters

In `main`, initialize `int x = 0` and `double y = 1.5`. Print `x` and `y`, call `func1(y, x)`, and print `x` and `y` again.

The function `func1(double a, int b)` prints `a` and `b`, assigns `0.0` to `a` and `10` to `b`, then prints them again.

Predict the four output lines and consider whether the original variables change.

*/
#include <iostream>
using namespace std;

void funct1(double y = 0.0, int x = 10) {
    cout << x << " " << y << endl;
}

int main() {
    int x = 0;
    double y = 1.5;
    cout << x << " " << y << endl;
    funct1(x, y);
    funct1();
    return 0;
}