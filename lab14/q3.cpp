#include <iostream>
using namespace std;

int getLargest(int numbers[], int size) {
    int max = numbers[0];
    for (int i = 1; i < size; i++) {
        if (numbers[i] > max) {
            max = numbers[i];
        }
    }
    return max;
}

int getSmallest(int numbers[], int size) {
    int min = numbers[0];
    for (int i = 1; i < size; i++) {
        if (numbers[i] < min) {
            min = numbers[i];
        }
    }
    return min;
}

int getTotalSum(int numbers[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += numbers[i];
    }
    return sum;
}

int main() {
    int inp[8];

    cout << "Enter 8 integers:\n";
    for (int i = 0; i < 8; i++) {
        cin >> inp[i];
    }

    cout << "Maximum: " << getLargest(inp, 8) << endl;
    cout << "Minimum: " << getSmallest(inp, 8) << endl;
    cout << "Sum: " << getTotalSum(inp, 8) << endl;

    return 0;
}
