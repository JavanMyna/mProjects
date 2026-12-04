// Q7: Shift each byte by +10. Educational encoding, not secure encryption.
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string inputName, outputName;
    cout << "Enter original filename: ";
    getline(cin, inputName);
    cout << "Enter a different, new encoded filename: ";
    getline(cin, outputName);

    ifstream inFile(inputName, ios::binary);
    if (!inFile) {
        cerr << "Error: Cannot open input file.\n";
        return 1;
    }
    // Refuse an existing readable output file to avoid overwriting data.
    ifstream existing(outputName, ios::binary);
    if (inputName == outputName || existing) {
        cerr << "Error: Choose a new output filename.\n";
        return 1;
    }
    ofstream outFile(outputName, ios::binary);
    if (!outFile) {
        cerr << "Error: Cannot create output file.\n";
        return 1;
    }

    char ch;
    while (inFile.get(ch)) {
        unsigned char encoded = static_cast<unsigned char>(
            static_cast<unsigned char>(ch) + 10);
        outFile.put(static_cast<char>(encoded));
    }
    inFile.close();
    outFile.close();
    if (inFile.bad() || !outFile) {
        cerr << "Error: File processing failed.\n";
        return 1;
    }
    cout << "Encoding complete.\n";
    return 0;
}
