// Q6 [KIV]: Display words containing at least 10 characters.
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string filename, word;
    cout << "Enter filename: ";
    getline(cin, filename);
    ifstream inFile(filename);
    if (!inFile) {
        cerr << "Error: Cannot open file.\n";
        return 1;
    }

    int total = 0;
    while (inFile >> word) {
        if (word.length() >= 10) {
            cout << word << " (" << word.length() << " characters)\n";
            total++;
        }
    }
    cout << "Total words printed: " << total << '\n';
    inFile.close();
    return 0;
}
