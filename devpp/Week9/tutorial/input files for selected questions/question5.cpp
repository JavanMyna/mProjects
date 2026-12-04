// Q5: Display numbered lines, 24 per page.
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string filename, line, pause;
    cout << "Enter filename: ";
    getline(cin, filename);
    ifstream inFile(filename);
    if (!inFile) {
        cerr << "Error: Cannot open file.\n";
        return 1;
    }

    int lineNumber = 0;
    while (getline(inFile, line)) {
        if (lineNumber > 0 && lineNumber % 24 == 0) {
            cout << "Press Enter to continue..." << endl;
            if (!getline(cin, pause)) break;
        }
        lineNumber++;
        cout << lineNumber << ":" << line << '\n';
    }
    inFile.close();
    return 0;
}
