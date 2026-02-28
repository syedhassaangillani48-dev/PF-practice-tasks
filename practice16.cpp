#include<iostream>
using namespace std;
int main(){
    float a,b;
    char ch;
    cout<<"Enter two number ;"<<endl;
    cin>>a>>b;
    cout<<"Enter an operator (-,+,/,*) :"<<endl;
    cin>>ch;
    switch (ch)
    {
    case '-':
        cout<<a<<"-"<<b<<" = "<<a-b<<endl;
        break;
    case '+':
        cout<<a<<"+"<<b<<" = "<<a+b<<endl;
        break;
    case '*':
        cout<<a<<"*"<<b<<" = "<<a*b<<endl;
        break;
    case '/':
        if(a<=0 || b<=0){
            cout<<"Enter values greater than zero..."<<endl;
        }
        else
            cout<<a<<"/"<<b<<" = "<<a/b<<endl;
        break;            
    
    default:
        cout<<"Invalid operator : "<<endl;
        break;
    }
    return 0;
}