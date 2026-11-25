/*
whats more advanced here i wonder
how do we actually choose or decide which is a good statement to become a function?
what if we ended up doing something redundant like what i did for the calculator
why do they make the name as constant then use the name in the while statement?
ig one of the way to make the program make sense more
whats something we can try actually
 yk i kinda forgot using namespace thingy had ; in the end
why do we have to have the error handler everytime divide 0 is present, why cant we just let it be. Since it catches as error either way

so we use return primarily to end infinite loops

what the fuck I didnt know you cna print things directly. You can put ur functions inside the cout bruh


*/

/*
C++ challenge: Count the even digits

Write a function int countEvenDigits(int n) that returns how many digits in n are even. Assume n is non-negative. Use a loop and arithmetic only. Remember, 0 counts as an even digit.
Function call	Expected return
countEvenDigits(2048)	4
countEvenDigits(135)	0
countEvenDigits(0)	1


Let main() print the result your function returns.
*/
#include <iostream>
using namespace std;

int countEvenDigits(int);
int main(){
    int n;
    cout << "Gimme thy n: ";
    cin >> n;
    cout << "Sooo the amount of even numbers in ur n digits is... " << countEvenDigits(n) << endl;
    return 0;
}
//now make it count the target value instead
int countEvenDigits(int n) {
    int count = 0;
    while (n>0) {
            if(n%2==0) {
            count++;    
        }
        n/=10;
    }
    return count;
}