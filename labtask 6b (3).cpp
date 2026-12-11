#include <iostream>
using namespace std;

int main() {
    int number, total;
    char option;

    cout << "Number = ";
    cin >> number;
    cout << "Total Multiples = ";
    cin >> total;
    cout << "Multiples Type (e/o) = ";
    cin >> option;

    for (int i = 1; i <= total; i++) {
        if (option == 'e' && i % 2 == 0) {
            cout << number << " * " << i << " = " << number * i << endl;
        }
        else if (option == 'o' && i % 2 != 0) {
            cout << number << " * " << i << " = " << number * i << endl;
        }
        else
        {
            cout<<"Invalid option!"<<endl;
            return 0;
        }
    }

    return 0;
}