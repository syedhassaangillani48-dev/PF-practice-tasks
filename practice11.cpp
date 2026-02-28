#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter a number : ";
    cin>>num;
    if(num==0 || num<0)
        cout<<"Invalid input..."<<endl;
    if(num%2==0){
        cout<<"Number is even : "<<num<<endl;
    }
    else
        cout<<"Number is odd : "<<num<<endl;
    return 0;
}