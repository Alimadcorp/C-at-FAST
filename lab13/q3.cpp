#include<iostream>
using namespace std;
// 26L-0732
// Lab 13
// 11/24/2026
// Question 3: Sum of natural numbers

int naturalSum(int limit) {
    if (limit <= 0) return 0;
    return limit + naturalSum(limit - 1);
}

int main() {
    int max = 0;
    cout << "Enter number to sum up to: ";
    if (cin >> max && max >= 0) {
        cout << "Sum: " << naturalSum(max);
    }
    return 0;
}
