/* Iactually wonder how to read 2nd line



*/

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    // (b) Declare file streams; headers above answer (a).
    ifstream inFile;
    ofstream outFile;

    // (c) Open files.
    inFile.open("inData.txt");
    outFile.open("outData.txt");
    if (!inFile || !outFile) return 1;

    // (d) Read, calculate and write results.
    string firstName, lastName, department;
    double salary, bonus, tax, distance, travelTime, cost;
    int cups;
    if (!(inFile >> firstName >> lastName >> department
                 >> salary >> bonus >> tax
                 >> distance >> travelTime >> cups >> cost) || travelTime == 0) //its actually possible to oneline this. So like inFile... then another line continue, its like cin.
        return 1;

    double paycheck = salary * (1 + bonus / 100) * (1 - tax / 100);
    double averageSpeed = distance / travelTime;
    double sales = cups * cost; 

    outFile << fixed << setprecision(2); //what if i want int here tho, is that possible
    outFile << "Name: " << firstName << ' ' << lastName
            << ", Department: " << department << '\n';
    outFile << "Monthly Gross Salary: $" << salary
            << ", Monthly Bonus: " << bonus << "%,\n";
    outFile << "Taxes: " << tax << "%\n";
    outFile << "Paycheck: $" << paycheck << '\n';
    outFile << "Distance Traveled: " << distance
            << " miles, Traveling Time: " << travelTime << "\nhours\n";
    outFile << "Average Speed: " << averageSpeed << " miles per hour\n";
    outFile << "Number of Coffee Cups Sold: " << cups
            << ", Cost: $" << cost << " per cup\n";
    outFile << "Sales Amount = $" << sales << '\n'; //How do u actually cout a whole file actually? Like lets say we dont know what to declare them

    // (e) Close files. This complete program answers (f).
    inFile.close();
    outFile.close();
    return 0;
}
