// Q1: Display odd-numbered lines.
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string filename, line;
    cout << "Enter filename: ";
    getline(cin, filename);
    ifstream inFile(filename);

    if (!inFile) {
        cerr << "Error: Cannot open file.\n";
        return 1;
    }

    int lineNumber = 0;
    while (getline(inFile, line)) {
        lineNumber++;
        if (lineNumber % 2 != 0)
            cout << lineNumber << ":" << line << '\n';
    }
    inFile.close();
    return 0;
}
