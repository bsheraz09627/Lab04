#include <iostream>
using namespace std;

static long callCount = 0;  

long fib(int n) {
    callCount++;                
    if (n == 0 || n == 1) return 1;
    return fib(n-1) + fib(n-2);
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    callCount = 0; 
    long result = fib(n);

    cout << "fib(" << n << ") = " << result << endl;
    cout << "fib called " << callCount << " times" << endl;

    return 0;
}
