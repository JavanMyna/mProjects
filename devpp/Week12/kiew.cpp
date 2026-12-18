#include <iostream>
using namespace std;

int main() {
    int vals[] = {4, 7, 11};
    cout << *vals;

    int *valptr = vals;
    cout << valptr[1] << endl;

    for (int i=0; i<=2; i++ ) {
        cout << valptr[i] << endl;
    }
    int j = 1;
    cout << valptr[j] << endl;
    cout << valptr[++j] << endl;



    return 0;
}