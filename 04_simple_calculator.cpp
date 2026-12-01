#include<iostream>
using namespace std;
int main()
{
    double x;
    double y;
    cout<<"Enter X and Y: ";
    cin>>x>>y;
    char c;
    cout<<"Enter Op";
    cin>>c;
    if(c=='/' && y==0) cout<<"error";
    switch (c)
    {
    case '/':cout<<x/y;
        
        break;
    case '*':cout<<x*y;
        break;

    case '+':cout<<x+y;
        break;

    case '-':cout<<x-y;
        break;

    case '%':cout<<int(x)%int (y);
        break;
    default:
        break;
    }
    
    return 0;
}