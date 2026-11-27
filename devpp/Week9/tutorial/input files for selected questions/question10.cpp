#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

int main()
{
    ifstream inFile;
    inFile.open("tickets.txt");
    if (!inFile) return 1;

    double ticketPrice, totalSales = 0;
    int ticketsSold, totalTickets = 0;

    while (inFile >> ticketPrice >> ticketsSold)
    {
        totalTickets += ticketsSold;
        totalSales += ticketPrice * ticketsSold;
    }

    cout << fixed << setprecision(2);
    cout << "Total tickets sold: " << totalTickets << '\n';
    cout << "Total sales amount: $" << totalSales << '\n';

    inFile.close();
    return 0;
}
