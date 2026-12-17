#include <iostream>
using namespace std;
//2:43pm i feel like im getting the most this moment. Maybe my curiosity or sumn

void deposit(int* selectedAccount, int amt) {
    //wait what do i put if its.. oh declaration of pointer lah
    *selectedAccount += amt; //why is the * in the back tho, why not in front, 
    cout << "RM" << amt << " is deposited into your account."<< endl; 
}
void withdraw(int* selectedAccount, int amt) {
    *selectedAccount -= amt; //will it update tho?, do i need to return anythign since it lives inside the function but dont referencing itself updates across programs?
    cout << "RM" << amt << " is withdrawn from your account."<< endl;
}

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
    int choicenum;
    cout << "Deposit atau Withdraw? (1-2): ";
    cin >> choicenum;

    if (choicenum==1) {
        cout << "berapa la kau mau kasih masuk: ";
        cin >> amt;
        deposit(selectedAccount, amt);
    }
    else if (choicenum==2) {
        cout << "berapa la kau mau kasih keluar: ";
        cin >> amt;
        withdraw(selectedAccount, amt);
    } else {
        cout << "Aiyoo, 1 atau 2 brader." << endl;
        return 1;
    }


    cout << "Nah kau" << endl;
    cout << "Account A: RM" << accountA << endl 
         << "Account B: RM" << accountB << endl;

    return 0;
}

//yahuuuuuuuu 2:53pm laju budu sa buat, tapi i think i missed a few things lah during the lecture, gonna learn it either way