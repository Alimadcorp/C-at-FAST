#include<iostream>
using namespace std;
// 26L-0732
// Lab 13
// 11/24/2026
// Question 5: Power

int power(int base, int exponent) {
    if (exponent == 0) return 1;
    return base * power(base, exponent - 1);
}

int main() {
    int b, exp;
    cout << "Enter base: ";
    cin >> b;
    cout << "Enter exponent: ";
    if (cin >> exp && exp >= 0) {
        if (b == 0 && exp == 0) return 0;
        cout << "Power: " << power(b, exp);
    }
    return 0;
}
