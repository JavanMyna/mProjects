/* I wonder whats the hard part of functions actually 

what the heck why didnt i write anything here

Last time we learned about global constant, static local variable, default argument 
*/

/*
So for this one, we start with reference variables
reference is just another name for the same variable. Change the reference will change the actual variable.
We use ?, Oh shit mb, its actually the 'and' symbol so =& omg to refer
oh my god no

'int &a = b' like that. not 'int a &= b' . I think this is what people will forget yk.

mannn quotient, i answered as the curly thingy. 


 */
/*  example for reference variable
#include <iostream>
using namespace std;

int main() {
    int a = 9;
    int b = 4;
    int &c = a;

    cout << a << endl;
    cout << b << endl;
    cout << c << endl;

    a += 1;
    cout << a << endl;
    cout << b << endl;
    cout << c << endl;

    c += 1; // can you see how its working, if u change either a or c, the variable will change 
    cout << a << endl;
    cout << b << endl;
    cout << c << endl;    
    return 0;
} */

/*
what the fuck, how does she do that, its in 0x, i forgot what base that is
base 16 bud.
I dont understand what shes saying. Why is there varBiasa
What is she trying to say

I think shes just showing how it works if u use refer variable in functions
Is there any difference?

I just learned the way to pronounce &, its ampersand

Oh she was just explaining between pass-by-value and pass-by-reference.
pass-by-reference is putting the parameter as a reference so whateevr u put in in main function, it jsut connects them to the same variable

After that she talks about function overloading, I dont think i understood it completely but im thinking of it as
two similar named function that is dynamic, whether it got 2 parameter or 3 parameter.
Basically 1 function name that provides two outputs based on their parameters

Then she talked about file handling which is just a light revision
*/
/*here the thingy about function overloading
Function overloading:

Multiple functions sharing the same name but having
different parameter lists.

C++ determines which version of the function to
execute based on:
- Number of parameters
- Data types of parameters
- Order of parameter types

Basically, one function name with multiple versions
that can handle different inputs.

Different return types alone cannot overload a function.
*/


#include <iostream>
#include <string>
#include <fstream>
using namespace std;

bool OpenFile (fstream &file, string name) {
    file.open(name, ios::in);
    if (file.fail()) return false;
    else return true;
}

void ShowContent(fstream &file) {
    int mark1, mark2, average;
    string first_name;

    while (file >> first_name >> mark1 >> mark2) {
        cout << first_name << mark1 << mark2;
    }

}

int main() {    
    fstream dataFile;

    if (OpenFile (dataFile,"demo.txt")) {
        cout << "File open successfully " << endl;
        cout << "Now reading file " << endl;
        ShowContent(dataFile);
        cout << "Done" << endl;
    } else {
        cout << "File open error!" << 
    }
//brain overload me, i dont like how we're waiting for Dr's code
//Irsooo cold bro im sick

    return 0;
}