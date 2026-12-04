#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "Enter N: ";
    cin >> N;

    for (int i = 1; i <= N; i++) {
        int fact = 1;
        int k = 1;
        while (k <= i) {
            fact = fact * k;
            k++;
        }
        cout << i << "! = " << fact << endl;
    }
    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int day;
    cout << "Enter day number (1-7): ";
    cin >> day;

    switch (day) {
    case 1: cout << "Monday" << endl; break;
    case 2: cout << "Tuesday" << endl; break;
    case 3: cout << "Wednesday" << endl; break;
    case 4: cout << "Thursday" << endl; break;
    case 5: cout << "Friday" << endl; break;
    case 6: cout << "Saturday" << endl; break;
    case 7: cout << "Sunday" << endl; break;
    default: cout << "Invalid day number" << endl;
    }
    return 0;
}


#include <iostream>
using namespace std;

int main() {
    int score;
    cout << "Enter score (0-100): ";
    cin >> score;

    while (score < 0 || score > 100) {
        cout << "Invalid score! Enter 0 to 100: ";
        cin >> score;
    }

    cout << "Accepted score: " << score << endl;
    return 0;
}