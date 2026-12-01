#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    if(n==0)cout<<"sign: zero"<<endl;
    else if(n<0)cout<<"sign: Negative"<<endl;
    else cout<<"sign: Positive"<<endl;

    if(n%2==0)cout<<"even";
    else cout<<"Odd";

    return 0;
}