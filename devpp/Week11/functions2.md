## FUNCTIONS II
1. The difference between static local variable and a global variable is where it is written at. For example, for static local variable, it is written inside the main() function meanwhile global variable is outside of any functions.

2. 
50
100

3. 
10
11
12
13
14
15
16
17
18

Because static local variable is only declared ONCE

4. 
10
10
10
10
10
10
10
10
10

Because everytime showVar() function is called, the variable var is declared to the value 10

5. 
Oh theres a default declaration, so if they arent assigned any values as the parameter, the value will follow its default value

output:
5   10
9   10
9   99

6. 
9:30pm rn
ok new day 12:38pm 

double compute(int = 5, double, long = 65536);

double compute(x, y, z)

7. 
double calculate(int = 47, double, long);
double calculate(x, y, z) 

8. 
output:
5 10 15
9 10 15
8 15 15
4 11 16

9. 
It will use void func1(int &, int &); because theres only two input given. This is called function overloading

output:
12 14 0
12 14 0
12 14 0

okay mb i didnt see the function defined

output:
0 0 0
12 14 0
14 15 -1
16 15 -1

10. 

```
#include <iostream>
#include <iomanip>
using namespace std;

int askHowMuchEmply() {
    int employeeAmt;
    cout << "Enter the amount of employees in the company: ";
    cin >> employeeAmt;
    return employeeAmt;
}

int askHowMuchMissed(int employeeAmt) {
    int daysMissed;
    cout << "Enter the amount of days each employee missed during the past year: ";
    cin >> daysMissed;
    return daysMissed;
    //why tf does it need to accept employeeAmt???
}

double calcAbsent(int employeeAmt, int daysMissed){
    double avgAbsent;
    avgAbsent = static_cast<double>daysMissed/employeeAmt;
    return avgAbsent;
}

int main() {
    int employeeAmt = askHowMuchEmply();
    int daysMissed = askHowMuchMissed(employeeAmt);
    //i dont even know the purpose of this shit
    double avgAbsent = calcAbsent(employeeAmt, daysMissed);
    cout << "Average employee absent" << fixed << setprecision(2) << avgAbsent << endl;
    return 0;
}
```


11. 


12. 


Oh so thats why Yira said its easy. He was referring to Functions I what the fuckkkk