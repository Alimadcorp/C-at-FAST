#include <iostream>
using namespace std;

void add(double a, double b) {
    cout << "Sum: " << (a + b) << endl;
}

void subtract(double a, double b) {
    cout << "Subtracted: " << (a - b) << endl;
}

void multiply(double a, double b) {
    cout << "Product: " << (a * b) << endl;
}

int main() {
    int choice;
    double num1, num2;

    do {
        cout << "\nCalculator Menu\n";
        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Exit\n";
        cout << "Enter your choice (1-4): ";
        cin >> choice;

        if (choice >= 1 && choice <= 3) {
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
        }

        switch (choice) {
            case 1:
                add(num1, num2);
                break;
            case 2:
                subtract(num1, num2);
                break;
            case 3:
                multiply(num1, num2);
                break;
            case 4:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 4);

    return 0;
}
