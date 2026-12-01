#include <iostream>
using namespace std;

int main() {
    int count = 0;
    int positive = 0, negative = 0, zero = 0;
    int number;

    cout << "Enter 10 integers:\n";
    
    while (count < 10) {
        cout << "Enter number: ";
        cin >> number;
        
        if (number > 0) {
            positive++;
        } else if (number < 0) {
            negative++;
        } else {
            zero++;
        }
        
        count++;
    }

    cout << "\nPositive: " << positive << endl;
    cout << "Negative: " << negative << endl;
    cout << "Zero: " << zero << endl;

    return 0;
}
