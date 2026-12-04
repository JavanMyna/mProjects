// Q3: Display a joke and the last line of a separate punch-line file.
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void displayAllLines(ifstream &file) {
    string line;
    while (getline(file, line))
        cout << line << '\n';
}

void displayLastLine(ifstream &file) {
    // Binary mode lets us seek backwards by individual bytes.
    file.seekg(0, ios::end);
    streamoff pos = file.tellg();
    if (pos <= 0) return;  // Empty file or failed seek.

    char ch;
    // Skip one final newline, if present, to find the actual last line.
    file.seekg(pos - 1, ios::beg);
    file.get(ch);
    if (ch == '\n') pos--;

    // Move backwards until we reach the previous newline or file start.
    while (pos > 0) {
        file.seekg(pos - 1, ios::beg);
        file.get(ch);
        if (ch == '\n') break;
        pos--;
    }

    file.seekg(pos, ios::beg);
    string line;
    if (getline(file, line)) {
        // Remove the carriage return from Windows CRLF line endings.
        if (!line.empty() && line.back() == '\r') line.pop_back();
        cout << line << '\n';
    }
}

int main() {
    ifstream jokeFile("joke.txt");
    ifstream punchlineFile("punchline.txt", ios::binary);
    if (!jokeFile || !punchlineFile) {
        cerr << "Error: Cannot open joke.txt or punchline.txt.\n";
        return 1;
    }
    displayAllLines(jokeFile);
    displayLastLine(punchlineFile);
    jokeFile.close();
    punchlineFile.close();
    return 0;
}
