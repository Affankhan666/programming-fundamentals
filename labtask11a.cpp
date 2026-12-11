#include <iostream>
using namespace std;
int main()
{
    int num[10],n,count=10;
    cout <<"enter 10 integers:";

    for(int i=0;i<10;i++){
    cin>>num[i];
    }
    cout<<"enter a num:";
    cin>>n;
    for(int i=0;i<10;i++)
    {
        if(num[i]==n){
           count++;
        }
             else{
                cout<<"no num found";

             }
        }
        cout<<"yes! the number exist";
        cout<<"the num exist"<<count <<"times";
    
    }