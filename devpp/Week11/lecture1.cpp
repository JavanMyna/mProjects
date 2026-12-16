/*


*/


// Space
#include <iostream>
using namespace std;

int main() {
/*  int size;
    cout << "How big do u want ur array to be: ";
    cin >> size;*/
    int a[5]; // = {2, 4, 6, 8, 10};
    //int size = sizeof(a) / sizeof(a[0]);
    //cout << "Size is " << size<< endl;
    for (int i = 0; i<5; i++) {
        cout << "Oi can, u put sumn in this " << i+1 << "th shall we: ";
        cin >> a[i];
    }
    for (int i = 0; i<5; i++) {
        cout << a[i] << endl;
    }
    return 0;
}

// Divide the total size of the array in bytes by the size of one element to obtain the number of elements, regardless of the data type.
// int size = sizeof(prices) / sizeof(prices[0]);

// Global arra isnt allowed in assignment huh

// C++ arrays have no automatic bounds checking.
// Valid indices range from 0 to size - 1.
// Accessing an invalid index causes undefined behaviour.

// In a range-based for loop, ':' acts like Python's 'in'.
// The loop variable receives each array element in order.

// CAPACITY represents the maximum number of elements.
// count represents the number of elements currently stored.
// Use count as the loop boundary to process only filled elements.

// array[i]++ increments the value of the array element.
// array[i++] uses the current index, then increments i.
// The position of ++ determines what gets incremented.