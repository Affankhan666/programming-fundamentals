#include <iostream>
using namespace std;
int main()
{
    int average;
    int marks[10];
    int total = 0;

    for (int i = 0; i < 10; i++) {
        cout << "Enter marks of student " << i + 1 << ": ";
        cin >> marks[i];
        total = total + marks[i];
    }

    average = total / 10;

    cout << "Total = " << total << endl;
    cout << "Average = " << average << endl;

    return 0;
}