#include <iostream>
#define SHIFT 2
#define MASK 0x0F
using namespace std;

int main() {
    int x = 45;

    cout << (x << SHIFT) << endl;
    cout << (x >> SHIFT) << endl;
    cout << (x & MASK) << endl;
    cout << (-x) << endl;
    cout << ((x >> 1) ^ MASK) << endl;
    return 0;
}