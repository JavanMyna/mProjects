1. function call
2. function header
3. output:
I saw Elba
Able was I
4. 
void qualify() {
    cout << "Congratulations! You are qualified for the credit card application. NOTE: the annual interest rate is 12%." << endl;
}
void noQualify() {
    cout << "We're sorry to inform you that you did not qualify for the credit card application. To qualify, you must have worked on your current job for at least two years and make at least $17,000 per year." << endl;
}
5. 
void showNum(double num) -> function header
void showNum(double); -> function prototype
showNum(45.65) -> function call
6. 
int timesTen(int number) {
    return number*10;
}
7. int timesTen(int); 
8. output:
0   0
1   2
2   4
3   6
4   8
5   10
6   12
7   14
8   16
9   18
9. output:
0 1.5
10 0.0
10. 
void showDollars(double wages) {
    cout << fixed << setprecision(2) << "Your wages are RM" << wages << endl;
}
11. only 1...
12. double distance(double rate, double time) {}
13. int days(int years, int months, int weeks) {}
14. char getKey()
15. long lightYears(long miles)
16. 
void coinToss(int tossAmt) {
    for (int i=1; i<=tossAmt; i++) {
    int random = random();
    if (random==1) {
        cout << "heads" << endl;
    } else {
        cout << "tails" << endl;
    } }
}
int tossAmt;
cout << "How many times do u wanna toss this coin?";
cin >> tossAmt;
coinToss(tossAmt);

17. 
double celsius(double Fahrenheit) {
    return 5/9*(Fahrenheit-32);
}
18. 
int width, length;
cout << "How much width and length of a rectangle do u want?";
cin >> width >> length;

int getLength() {
    cout << "How much length of a rectangle do u want?";
    cin >> length;
    return length;
}
int width = getWidth() {
    cout << "How much width  of a rectangle do u want?";
    cin >> width;
    return width;
}
int getArea(length, width) {
    return length*width;
}
void displayData(int length, int width, int area) {
    cout << "Heres ur rectanglee" << endl;
    cout << "Length : " << length << endl;
    cout << "Width : " << width << endl;
    cout << "Area : " << area << endl;
}
int length = getLength();
int width = getWidth();
int area = getArea(length, width);
displayData();