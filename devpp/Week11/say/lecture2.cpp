#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main() {
    const int CAPACITY = 100; // what is this even for, for partially filled arrays?

    string names[CAPACITY]; //for what
    int test1[CAPACITY];
    int test2[CAPACITY];

    int count = 0;
    
    ifstream datafile;
    datafile.open("student.txt");

    if (!datafile) {
        return 1;
    } else {
        for (int i=0; i<count-1; i++) {
            datafile >> names[i] >> test1[i] >> test2[i];
            count++;
        }
    }
    for (int i=0; i<count-1; i++) {
        cout << names[i] << test1[i] << test2[i];
    }

    datafile.close();
    return 0;
}