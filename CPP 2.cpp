#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter rows: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) {
            cout << " ";
        }
        for (int j = 1; j <= 2 * i - 1; j++) {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "Enter N: ";
    cin >> N;

    cout << "Prime numbers: ";
    int num = 2;
    while (num <= N) {
        int isPrime = 1;
        int divisor = 2;

        while (divisor <= num / 2) {
            if (num % divisor == 0) {
                isPrime = 0;
            }
            divisor++;
        }

        if (isPrime == 1) {
            cout << num << " ";
        }
        num++;
    }
    cout << endl;
    return 0;
}





#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            cout << j << " ";
        }
        cout << endl;
    }
    return 0;
}