#include <iostream>
using namespace std;

int power(int a, int n) {
    if (n == 0)
        return 1;

    return a * power(a, n - 1);
}

int main() {
    int a, n;

    cout << "Enter base: ";
    if (!(cin >> a)) {
        cout << "Invalid base.\n";
        return 1;
    }

    cout << "Enter power: ";
    if (!(cin >> n) || n < 0) {
        cout << "Please enter a non-negative integer exponent.\n";
        return 1;
    }

    cout << "Result = " << power(a, n);

    return 0;
}