#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int a;
    cout<<"length: ";
    cin>>a;
    int b;
    cout<<"Breadth: ";
    cin>>b;

    cout<<"Area Of Rectangle: "<<a*b<<endl;
    cout<<"perimeter of Rectangle: "<<2*(a+b)<<endl;
    cout<<"diagonal length of Rectangle: "<< double(sqrt(double(a*a) + double(b*b)))<<endl;
    int w=a;
    int q=b;
    a=q;
    b=w;
    cout<<"a: "<<a;
    cout<<"b:"<<b;
    return 0;
}