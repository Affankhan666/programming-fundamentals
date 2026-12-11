#include <iostream>
using namespace std;
int main()
{
    int A[5];
    int B[5],C[5];
    for(int i=0;i<5;i++)
    {
        A[i]=(i+1)*5;
        cout<<"/n enter new element in array B:";
        cin>>B[i];
        C[i]=A[i]+B[i];
        cout<< C[i]<<" ";
    }
    return 0;
}