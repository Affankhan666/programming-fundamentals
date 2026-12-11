#include <iostream>
using namespace std;
int main() {
    int num, rev, dig;
    int sum = 0, rev = 0;

    cout << "Enter a number: ";
    cin >> num;

    while (num > 0) {
        dig = num % 10;
        rev = rev * 10 + dig;
        sum = sum + dig;
        num = num / 10;
    }

    cout << "Sum of digits = " << sum << endl;
    cout << "Reverse number = " << rev << endl;

    return 0;
}