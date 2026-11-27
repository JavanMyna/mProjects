#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    ifstream inFile;
    ofstream outFile;
    inFile.open("Data.txt");
    outFile.open("Ch3_Ex6Output.dat");
    if (!inFile || !outFile) return 1;

    string lastName, firstName;
    double salary, increase, updatedSalary;
    outFile << fixed << setprecision(2);

    while (inFile >> lastName >> firstName >> salary >> increase)
    {
        updatedSalary = salary * (1 + increase / 100);
        outFile << firstName << ' ' << lastName << ' '
                << updatedSalary << '\n';
    }

    inFile.close();
    outFile.close();
    return 0;
}
