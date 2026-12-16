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
    avgAbsent = static_cast<double>(daysMissed)/employeeAmt;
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