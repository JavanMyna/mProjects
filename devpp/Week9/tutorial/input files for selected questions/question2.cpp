// Q2: Display 24 lines per page. Press Enter to continue.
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

    int lineCount = 0;
    while (getline(inFile, line)) {
        // Pause only when there is another line to display.
        if (lineCount > 0 && lineCount % 24 == 0) {
            cout << "Press Enter to continue..." << endl;
            if (!getline(cin, pause)) break;
        }
        cout << line << '\n';
        lineCount++;
    }
    inFile.close();
    return 0;
}
