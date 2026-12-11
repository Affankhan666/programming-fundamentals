#include <iostream>
using namespace std;
int main()
{
    int a[10],index, size, sum, j;

    cout<<"Enter size of Array: ";
    cin>>size;

    for (index=0;index<=size-1;index++)
    {
        cout<<"enter value:";
        cin>> a[index];
    }
     for (index=0;index<=size-15;index++)
    {
        cout<<"Values in array are: "<<a[index]<<endl;
    }
    for (sum=0, j=0;j<size;j++)
    sum+=a[j];
    cout<<"\nSum of Array is: "<<sum<<endl;
    return 0;
}