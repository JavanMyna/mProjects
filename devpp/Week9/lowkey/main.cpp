#include <iostream>
#include <fstream>
using namespace std;


int main() {
    string item;
    double price, totalPrc;
    int amt;
    double discountPercent;

    ifstream infile;
    ofstream outfile;
    infile.open("sales.txt"); //I forgot to put open here
    outfile.open("report.txt");
    if (!infile) {
        cout << "Something went wrong" << endl;
        return 1;
    }

    while (infile >> item >> price >> amt >> discountPercent) {
        cout << item << ": RM" << price*amt*(discountPercent/100) << endl;
        outfile << item << ": RM" << price*amt*(discountPercent/100) << endl;
    }

    infile.close();
    outfile.close();
    return 0;
}