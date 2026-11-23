#include <iostream>
using namespace std;

int sum(int num1, int num2);
int subtract(int num1, int num2);
int multiply(int num1, int num2);
int divide(int num1, int num2);

int main() {
    char opr;
    int choice, num1, num2, answer;
    cout << "Alright we doing some basic calculations today"<< endl;
    cout << "Enter number 1: ";
    cin >> num1;
    cout << "\nEnter number 2: ";\
    cin >> num2;
    cout << "\nYow man, which one do you wanna pick?\n1. Addition (+)\n2. Subtract (-)\n3. Multiply(x)\n4. Divide." << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice==1) {
        opr = '+';
        answer = sum(num1, num2);
    }     
    else if (choice == 2) {
        opr = '-';
        answer = subtract(num1, num2);  
    } 
    else if (choice == 3) {
        opr = '*';
        answer = multiply(num1, num2);
    } 
    else if (choice == 4) {
        opr = '/';
        answer = divide(num1, num2);
    }
    else {
        cout << "Not a choice! Enter a valid number bruh...";
    }
    cout << num1 << " " << opr << " " << num2 << " = "<< answer;
//is there an easier way to put space in between?
    return 0;
}


int sum(int num1, int num2){
    return num1+num2; //wow, i just learned it cannot work without curly brackets, thats only for if else statements
}
int subtract(int num1, int num2) {
    return num1-num2;
}
int multiply(int num1, int num2){
    return num1*num2;
}
int divide(int num1, int num2){
    return num1/num2;
}

/*
A better way for me to write this is to write the operation number in one function instead of multiple individual function to call that one task

Is it really necessary for me to do it my way. Whats really the difference if i were to write it immediately on top? Before int main()


*/