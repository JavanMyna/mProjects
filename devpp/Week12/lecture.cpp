#include <iostream>
using namespace std;

int main()
{
    const int rows=2, cols=2;
    int array[rows][cols];

    for(int i = 0; i<rows; i++) { 
        for(int j=0; j<cols; j++) {
            cout << "Enter value [" << i << "][" << j << "]: " ;
            cin >> array[i][j];
        } 
    }
    for(int i = 0; i<rows; i++) { 
        for(int j=0; j<cols; j++) {
            cout << array[i][j] << " ";
        } 
        cout << endl;
    }
    

}

//for some reason time passes by so fast
