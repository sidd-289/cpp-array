#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter num: "<<endl;
    cin>>n;
    int sumof1ton=0;
    for(int i=1;i<=n;i++){
        sumof1ton=sumof1ton+i;
    }
    cout<<"sum Of N Numbers: "<<sumof1ton<<endl;
    int count=0;
    int sumod=0;
    while(n>0){
        count++;
        sumod= sumod+n%10;
        n=n/10;
    }
    cout<<"count: "<<count<<endl;
    cout<<"Sum of Digits: "<<sumod<<endl;
    return 0;

}