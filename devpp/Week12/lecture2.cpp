#include <iostream>
using namespace std;

int main() {
    int accountA = 100;
    int accountB = 200; 

    int* selectedAccount = nullptr;
    selectedAccount = &accountA;

    *selectedAccount += 50;

    selectedAccount = &accountB; //apa beza kalau sa guna selectedAccount jak without the *? => kau dapat Address dia la

    *selectedAccount -= 30;

    cout << "Account A: RM" << accountA << endl 
        << "Account B: RM" << accountB << endl;

    return 0;
}
//Yess good job fred, i learn quick for this part. Lets find our knowledge gap