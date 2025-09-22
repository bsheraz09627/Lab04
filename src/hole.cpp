#include <iostream>
using namespace std;


// For digits
int digitHoles(int d) {
    if (d == 0 || d == 4 || d == 6 || d == 9) return 1;
    else if (d == 8) return 2;
    else return 0;
}

// For letters
int letterHoles(char c) {
    if (c == 'A' || c == 'D' || c == 'O' || c == 'P' || c == 'Q' || c == 'R') return 1;
    else if (c == 'B') return 2;
    else return 0;
}


// Integer version
int countHoles(int n) {
    if (n == 0) return 0;               
    int lastDigit = n % 10;
    return digitHoles(lastDigit) + countHoles(n / 10);
}

int countHoles(char* str) {
    if (*str == '\0') return 0;         
    return letterHoles(*str) + countHoles(str + 1);
}


int main() {
    char choice;
    cout << "Enter 'd' for number or 's' for string: ";
    cin >> choice;

    if (choice == 'd') {
        int num;
        cout << "Enter number: ";
        cin >> num;
        // Special case if the number is 0
        if (num == 0) cout << "1 holes" << endl;
        else cout << countHoles(num) << " holes" << endl;
    }
    else if (choice == 's') {
        char str[100];
        cout << "Enter string: ";
        cin >> str;
        cout << countHoles(str) << " holes" << endl;
    }
    else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}
