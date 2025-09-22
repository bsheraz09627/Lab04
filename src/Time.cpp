#include <iostream>
using namespace std ;
#include <iostream>
using namespace std;

// Helper function to print with leading zero
void printTwoDigits(int n) {
    if (n < 10) cout << "0";
    cout << n;
}

// 1. Convert seconds only
void convert24(int seconds) {
    int minutes = seconds / 60;
    seconds = seconds % 60;

    int hours = minutes / 60;
    minutes = minutes % 60;

    int days = hours / 24;
    hours = hours % 24;

    if (days > 0) cout << "+" << days << ", ";
    printTwoDigits(hours); cout << ":";
    printTwoDigits(minutes); cout << ":";
    printTwoDigits(seconds); cout << endl;
}

// 2. Convert minutes + seconds
void convert24(int minutes, int seconds) {
    minutes += seconds / 60;
    seconds = seconds % 60;

    int hours = minutes / 60;
    minutes = minutes % 60;

    int days = hours / 24;
    hours = hours % 24;

    if (days > 0) cout << "+" << days << ", ";
    printTwoDigits(hours); cout << ":";
    printTwoDigits(minutes); cout << ":";
    printTwoDigits(seconds); cout << endl;
}

// 3. Convert hours + minutes + seconds
void convert24(int hours, int minutes, int seconds) {
    minutes += seconds / 60;
    seconds = seconds % 60;

    hours += minutes / 60;
    minutes = minutes % 60;

    int days = hours / 24;
    hours = hours % 24;

    if (days > 0) cout << "+" << days << ", ";
    printTwoDigits(hours); cout << ":";
    printTwoDigits(minutes); cout << ":";
    printTwoDigits(seconds); cout << endl;
}










int main() {
    int h, m, s;
    cout << "Enter hours: ";
    cin >> h;
    cout << "Enter minutes: ";
    cin >> m;
    cout << "Enter seconds: ";
    cin >> s;

    if (h == 0 && m == 0)
        convert24(s); // version 1
    else if (h == 0)
        convert24(m, s); // version 2
    else
        convert24(h, m, s); // version 3

    return 0;
}