#include <iostream>
using namespace std;

const int totalStudents = 4;
const int days = 3;

void displayAttendance(int attendanceLog[totalStudents][days]) {
    for (int student = 0; student < totalStudents; student++) {
        int total = 0;
        for (int day = 0; day < days; day++) {
            total += attendanceLog[student][day];
        }
        cout << "Student " << (student + 1) << " Total: " << total << endl;
    }
}

int main() {
    int attendance[totalStudents][days];

    for (int student = 0; student < totalStudents; student++) {
        cout << "Enter attendance for Student " << (student + 1) << " 0|1 across 3 days:\n";
        for (int day = 0; day < days; day++) {
            cin >> attendance[student][day];
        }
    }

    displayAttendance(attendance);

    return 0;
}
