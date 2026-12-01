#include <iostream>
using namespace std;

void increaseByValue(int value) {
    value += 10;
}

void increaseByReference(int &reference) {
    reference += 10;
}

int main() {
    int variable = 50;

    increaseByValue(variable);
    cout << "Value pass result: " << variable << endl;

    increaseByReference(variable);
    cout << "Reference pass result: " << variable << endl;

    return 0;
}



