#include <iostream>
using namespace std;
int add (int, int);
int sub (int, int);
int mult (int, int);
int divi(int, int);
int pow(int,int);
int main()
{
    int num1,num2,choice;
    cout<<"enter first number";
    cin>>num1;
    cout<<"enter second number";
    cin>>num2;
    cout<<"\n--------Menu--------"<<endl;
    cout<<"press 1 for addition"<<endl;
    cout<<"press 2 for subraction"<<endl;
    cout<<"press 3 for multiplication"<<endl;
    cout<<"press 4 for division"<<endl;
    cout<<"press 5 for power"<<endl;
    cout<<"enter your choice"<<endl;
    cin>>choice;
    switch (choice)
    {
    case 1:
        add(num1,num2);
        break;
    case 2:
    sub(num1,num2);
        break;
    case 3:
    mult(num1,num2);
    break;
    case 4:
    if(num2 !=0)
    divi(num1, num2);
    else
          cout<<"division by zero is not possible";
    break;
    case 5:
    {
        pow(num1,num2);
    }
    break;

    default:
    cout<<"invalid choice";
    }
    return 0;

}
int add(int a,int b)
{
    int sum=a+b;
    cout<<"sum="<<sum<<endl;
    return sum;
    cout<<"Affan Khan"<<endl;

}
int sub(int a,int b)
{
    int min= a-b;
    cout<<"sub="<<min<<endl;
    return min;
    cout<<"Affan Khan"<<endl;
}
int mult(int a,int b)
{
    int product= a*b;
    cout<<"mult="<<product<<endl;
    return product;
    cout<<"Affan Khan"<<endl;
}
int divi(int a,int b)
{
    int division= a/b;
    cout<<"divi="<<division<<endl;
    return division;
    cout<<"Affan Khan"<<endl;
}

int pow(int a, int b)
{
    int sum;
    sum=a;
    for(int i=1; i<b; i++)
    {
        sum=sum*a;
    }
    cout<<"Power result: "<<sum<<endl;
    cout<<"Affan Khan"<<endl;
    return sum;
}