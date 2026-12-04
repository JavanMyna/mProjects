#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string filename, content;
    cout << "Whats the filename u wanna find?\nEnter filename: ";
    cin >> filename;
    
    ifstream infile;
    infile.open(filename);
    if (!infile) {
        cout << "No file name found!" << endl;
        return 1;
    } 

    while (infile >> content) {
        cout << content << endl;
    }

    infile.close();
    return 0;
}