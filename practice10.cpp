#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter three numbers : "<<endl;
    cin>>a>>b>>c;
    if(a>b && a>c){
        cout<<"A is greater : "<<a<<endl;
    }
    else if(b>a && b>c)
       cout<<"B is greater : "<<b<<endl;
    else 
       cout<<"C is greater : "<<c<<endl;   
    return 0;   
}