#include <iostream>
using namespace std;

int main() {
    int units;
    cout << "Enter units consumed: ";
    cin >> units;

    if (units < 0) {
        cout << "Invalid Units Entered!" << endl;
    }
    else if (units <= 100) {
        cout << "Total Bill = Rs. " << units * 15 << endl;
    }
    else if (units <= 200) {
        cout << "Total Bill = Rs. " << units * 22 << endl;
    }
    else {
        cout << "Total Bill = Rs. " << units * 30 << endl;
    }

    return 0;
}



#include <iostream>
using namespace std;

int main() {
    float gpa;
    double income;
    char warning;

    cout << "Enter GPA (0.0 - 4.0): ";
    cin >> gpa;
    cout << "Enter annual family income: ";
    cin >> income;
    cout << "Any disciplinary warning (Y/N)? ";
    cin >> warning;

    if (warning == 'Y' || warning == 'y') {
        cout << "Not Eligible due to disciplinary record." << endl;
    }
    else if (warning == 'N' || warning == 'n') {
        if (gpa >= 3.5) {
            if (income <= 600000) {
                cout << "100% Merit-Need Scholarship" << endl;
            }
            else {
                cout << "50% Merit Scholarship" << endl;
            }
        }
        else if (gpa >= 3.0) {
            if (income <= 400000) {
                cout << "Interest-Free Student Loan" << endl;
            }
            else {
                cout << "Standard Fee Scheme Applicable" << endl;
            }
        }
        else {
            cout << "Academic Criteria Not Met" << endl;
        }
    }
    else {
        cout << "Invalid warning input." << endl;
    }

    return 0;
}





