#include<iostream>
using namespace std;
// 26L-0732
// Lab 13
// 11/24/2026
// Question 1: Countdown

void countdown(int n) {
    if (n < 1) return;
    cout << n << " ";
    countdown(n - 1);
}

int main() {
    int start = 0;
    cout << "Enter number to count down from: ";
    if (cin >> start && start >= 1) {
        countdown(start);
    }
    return 0;
}
