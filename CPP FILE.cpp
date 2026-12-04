#include <iostream>
using namespace std;

bool isValidMarks(int marks) {
    if (marks >= 0 && marks <= 100) {
        return true;
    }
    return false;
}

int main() {
    int m;
    cout << "Enter marks: ";
    cin >> m;

    if (isValidMarks(m)) {
        cout << "Valid marks" << endl;
    }
    else {
        cout << "Invalid marks" << endl;
    }
    return 0;
}


#include <iostream>
using namespace std;

void swapValues(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Before swap: a = " << a << ", b = " << b << endl;
    swapValues(a, b);
    cout << "After swap: a = " << a << ", b = " << b << endl;
    return 0;
}