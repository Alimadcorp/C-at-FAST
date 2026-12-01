#include<iostream>
using namespace std;
// 26L-0732
// Lab 13
// 11/24/2026
// Question 4: Factorial

int factorial(int limit) {
    if (limit <= 1) return 1;
    return limit * factorial(limit - 1);
}

int main() {
    int max = 0;
    cout << "Enter number to take factorial: ";
    if (cin >> max && max >= 0) {
        cout << "Factorial: " << factorial(max);
    }
    return 0;
}
