#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    long long fact = 1, sum = 0;

    for(int i = 1; i <= n; i++) {
        fact = 1;
        for(int j = 1; j <= i; j++) {
            fact = fact * j;
        }
        sum = sum + fact;
    }

    cout << "Sum of the series 1! + 2! + ... + " << n << "! = " << sum << endl;

    return 0;
}
