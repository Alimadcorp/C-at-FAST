#include<iostream>
using namespace std;
// 26L-0732
// Lab 13
// 11/24/2026
// Question 2: Countup

void countup(int n, int max) {
    if (n > max) return;
    cout << n << " ";
    countup(n + 1, max);
}

int main() {
    int max = 0;
    cout << "Enter number to count up to: ";
    if (cin >> max && max >= 1) {
        countup(1, max);
    }
    return 0;
}
