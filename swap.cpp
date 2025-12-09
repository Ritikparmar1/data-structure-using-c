#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"enter value of a: ";
    cin>>a;
    cout<<"enter value of b: ";
    cin>>b;
    a=a^b;
    b=a^b;
    a=a^b;
    cout<<"after swapping"<<a<<b<<endl;
    return 0;
}