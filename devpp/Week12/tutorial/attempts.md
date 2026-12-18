1.

int empNums[100];
float payRates[25];
long miles[14];
string cityName[26];
double lightYears[1000];

2.

int readings[-1];
//will be undefined => Cannot be compiled

float measurements[4.5];
//array index must only be positive integers

int size;
string names[size];
//doesnt this work? because it must be a constant number, cannot be a variable

3.

output for 
int values[5], count;

for (count = 0; count < 5; count++)
    values[count] = count + 1;

for (count = 0; count < 5; count++)
    cout << values[count] << endl;

is:
    1
    2
    3
    4
    5

4.
Complete the program so that it:
- Asks how many fish each fisherman caught, from fisherman 1 to 20.
- Stores each answer in the corresponding array element.

#include <iostream>
using namespace std;

int main()
{
    const int NUM_FISH = 20;
    int fish[NUM_FISH];

    for (int i=0; i<NUM_FISH; i++) {
        cout << "How much did fisherman " << i+1 << " caught?";
        cin >> fish[i]; 
    }

    return 0;
}

5. 
int ages[10] = {5, 7, 9, 14, 15, 17, 18, 19, 21, 23};

float temps[7] = {14.7, 16.3, 18.43, 21.09, 17.9, 18.76, 26.7};

char alpha[8] = {'J', 'B', 'L', 'A', '*', '$', 'H', 'M'};

6. 

// a
int numbers[10] = {0, 0, 1, 0, 0, 1, 0, 0, 1, 1};
valid

// b
int matrix[5] = {1, 2, 3, 4, 5, 6, 7};
invalid

// c
double radii[10] = {3.2, 4.7};
invalid => oh what its actually valid huh
the reason, ohh, by default they are 0

// d
int table[7] = {2, , , 27, , 45, 39};
invalid

// e
char codes[] = {'A', 'X', '1', '2', 's'};
valid

// f
int blanks[];
valid => huhhh its invalid?
for every arrays they must put in a number huh to set how much storage they have but i thought these stuff still works?

7. (a)

int temp[5]; // okay 5 index in temp array

for (int i = 0; i < 5; i++)
    temp[i] = 2 * i - 3;
//stores whats inside temp array
// -3 -1 1 3 5 stored

for (int i = 0; i < 5; i++)
    cout << temp[i] << " ";
cout << endl;
// outputs -3 -1 1 3 5

temp[0] = temp[4];
temp[4] = temp[1];
temp[2] = temp[3] + temp[0];
// changes to 5 -1 1 3 -1 

for (int i = 0; i < 5; i++)
    cout << temp[i] << " ";
cout << endl;
// outputs 5 -1 =8 3 -1



(b)
double temp[5];

for (int i = 0; i < 5; i++)
    temp[i] = pow(i, 2.0) + 2;
// 2 3 6 11 18 stored I used my calculator yahu

for (int i = 0; i < 5; i++)
    cout << temp[i] << " ";
cout << endl;

// outputs
    2 3 6 11 18

temp[0] = pow(temp[1], 3);
temp[1] = temp[4] - temp[2];
temp[2] = temp[0] - 5;

for (int i = 0; i < 5; i++)
    cout << temp[i] << " ";
cout << endl;


// outputs
    27 12 24 11 18

8. 
int list[10];

for (int i = 0; i < 5; i++)
{
    list[i] = i * i - 5;

    if (i % 3 == 0)
        list[i] = list[i] + i;
    else
        list[i] = list[i] - i;
}

Oh wow apparently if 0%3 is actually 0 because 3/0 is 0, so no remainder. 