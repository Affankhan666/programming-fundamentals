#include <iostream>
using namespace std;
int main()
{
    int i;
    int A[10],B[10],C[10];
    cout<<"enter 10 integers:";
    for(i=0;i<=10;i++)
    {
        cin >>A[i];
        if (A[i]%2==0){
         B[i]=A[i];}
        else {
         C[i]=A[i];}
    }
    cout<<"B element"<<"C element=";
    for(i=0;i<10;i++)
    {
        cout<<B[i]<<"  "<< C[i]<<endl;
    }
}