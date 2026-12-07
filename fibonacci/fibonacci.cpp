#include <iostream>
using namespace std;

int main() {
    int N;

    cout << "Enter the number of Fibonacci numbers (N): ";
    if (!(cin >> N) || N < 1) {
        cout << "Please enter a positive integer (N >= 1)." << endl;
        return 1;
    }

    long long a = 0, b = 1;

    cout << "The first " << N << " Fibonacci numbers:" << endl;
    for (int i = 0; i < N; ++i) {
        cout << a;
        if (i + 1 < N) {
            cout << " ";
        }

        long long next = a + b;
        a = b;
        b = next;
    }

    cout << endl;
    return 0;
}
