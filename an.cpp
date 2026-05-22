#include <iostream>
using namespace std;

int main() {
    int marks, option;

    cout << "Enter marks (0 to 100): ";
    cin >> marks;

    cout << "\nMenu:\n";
    cout << "1. Check Pass/Fail\n";
    cout << "2. Check Grade\n";
    cout << "3. Check Distinction\n";
    cout << "Enter your option (1-3): ";
    cin >> option;

    switch(option) {
        case 1:
            if(marks >= 33)
                cout << "Student Passed";
            else
                cout << "Student Failed";
            break;

        case 2:
            if(marks >= 90)
                cout << "Grade: A+";
            else if(marks >= 75)
                cout << "Grade: A";
            else if(marks >= 60)
                cout << "Grade: B";
            else if(marks >= 45)
                cout << "Grade: C";
            else
                cout << "Grade: D";
            break;

        case 3:
            if(marks >= 85)
                cout << "Distinction Achieved!";
            else
                cout << "No Distinction.";
            break;

        default:
            cout << "Invalid option selected.";
    }

    return 0;
}