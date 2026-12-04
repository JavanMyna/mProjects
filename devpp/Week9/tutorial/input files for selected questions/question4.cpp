// Q4: Count words and periods (sentence terminators).
#include <iostream>
#include <fstream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string filename;
    cout << "Enter filename: ";
    getline(cin, filename);
    ifstream inFile(filename);
    if (!inFile) {
        cerr << "Error: Cannot open file.\n";
        return 1;
    }

    int words = 0, sentences = 0;
    bool insideWord = false;
    char ch;
    while (inFile.get(ch)) {
        if (isspace(static_cast<unsigned char>(ch))) {
            insideWord = false;
        } else if (!insideWord) {
            words++;
            insideWord = true;
        }
        if (ch == '.') sentences++;
    }
    cout << "Number of words: " << words << '\n';
    cout << "Number of sentences: " << sentences << '\n';
    inFile.close();
    return 0;
}
