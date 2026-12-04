#include <iostream>
using namespace std;

int main() {
    const int CORRECT_PIN = 4321;
    int pin, attempts = 0;
    bool isAuthenticated = false;

    while (attempts < 3) {
        cout << "Enter 4-digit PIN: ";
        cin >> pin;
        attempts++;

        if (pin == CORRECT_PIN) {
            isAuthenticated = true;
            break;
        }
        else {
            cout << "Wrong PIN!" << endl;
        }
    }

    if (!isAuthenticated) {
        cout << "Card Blocked! Contact Admin" << endl;
        return 0;
    }

    int token, reversed = 0;
    cout << "Enter token number: ";
    cin >> token;

    while (token > 0) {
        int digit = token % 10;
        reversed = reversed * 10 + digit;
        token = token / 10;
    }

    cout << "Reversed: " << reversed << endl;
    return 0;
}



#include <iostream>
using namespace std;

int main() {
    int n, score;
    int sum = 0, validCount = 0, passed = 0, failed = 0;

    cout << "Enter number of students: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "Enter score for student " << i << " (0-100): ";
        cin >> score;

        if (score < 0 || score > 100) {
            cout << "Invalid Marks! Skipped from average" << endl;
            continue;
        }

        if (score >= 90) {
            cout << "Grade: A" << endl;
        }
        else if (score >= 80) {
            cout << "Grade: B" << endl;
        }
        else if (score >= 70) {
            cout << "Grade: C" << endl;
        }
        else if (score >= 60) {
            cout << "Grade: D" << endl;
        }
        else {
            cout << "Grade: F" << endl;
        }

        sum += score;
        validCount++;

        if (score >= 60) {
            passed++;
        }
        else {
            failed++;
        }
    }

    if (validCount > 0) {
        double avg = static_cast<double>(sum) / validCount;
        cout << "Average: " << avg << endl;
    }
    else {
        cout << "Average: 0" << endl;
    }

    cout << "Passed: " << passed << ", Failed: " << failed << endl;
    return 0;
}