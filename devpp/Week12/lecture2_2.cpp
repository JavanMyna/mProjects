#include <iostream>
using namespace std;

int main() {
    string choice;
    int accountA = 100;
    int accountB = 200;
    int amt;
    int* selectedAccount = nullptr;
    cout << "which acc u want (A or B): ";
    cin >> choice;
    if (choice=="A") {
        selectedAccount = &accountA;
    } else if (choice=="B") {
        selectedAccount = &accountB;
    } else {
        cout << "invalid bro";
        return 1;
    }
    cout << "berapa la kau mau kasih masuk: ";
    cin >> amt;

    *selectedAccount += amt;
    cout << "Nah kau" << endl;
    cout << "Account A: RM" << accountA << endl 
         << "Account B: RM" << accountB << endl;


    return 0;
}