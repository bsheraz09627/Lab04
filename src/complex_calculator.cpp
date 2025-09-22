#include <iostream>
using namespace std;


void add(double* c1, double* c2, double* result) {   // complex + complex
    result[0] = c1[0] + c2[0]; // real part
    result[1] = c1[1] + c2[1]; // imaginary part
}

void add(double* c1, double realNum, double* result) {  // complex + real
    result[0] = c1[0] + realNum;
    result[1] = c1[1];
}


void subtract(double* c1, double* c2, double* result) { // complex - complex
    result[0] = c1[0] - c2[0];
    result[1] = c1[1] - c2[1];
}

void subtract(double* c1, double realNum, double* result) { // complex - real
    result[0] = c1[0] - realNum;
    result[1] = c1[1];
}


void multiply(double* c1, double* c2, double* result) { // complex * complex
    result[0] = c1[0] * c2[0] - c1[1] * c2[1]; // (ac - bd)
    result[1] = c1[0] * c2[1] + c1[1] * c2[0]; // (ad + bc)
}

void multiply(double* c1, double realNum, double* result) { // complex * real
    result[0] = c1[0] * realNum;
    result[1] = c1[1] * realNum;
}


void show(double* c) {
    cout << c[0];
    if (c[1] >= 0)
        cout << " + " << c[1] << "i";
    else
        cout << " - " << -c[1] << "i";
    cout << endl;
}


int main() {
    double c1[2], c2[2];
    double d1;
    double result[2];  

    cout << "Enter c1: ";
    cin >> c1[0] >> c1[1];

    cout << "Enter c2: ";
    cin >> c2[0] >> c2[1];

    cout << "Enter d1: ";
    cin >> d1;

    add(c1, c2, result); cout << "c1+c2: "; show(result);
    subtract(c1, c2, result); cout << "c1-c2: "; show(result);
    multiply(c1, c2, result); cout << "c1*c2: "; show(result);

    add(c1, d1, result); cout << "c1+d1: "; show(result);
    subtract(c1, d1, result); cout << "c1-d1: "; show(result);
    multiply(c1, d1, result); cout << "c1*d1: "; show(result);

    return 0;
}
