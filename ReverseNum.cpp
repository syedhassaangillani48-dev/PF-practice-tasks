#include<iostream>
using namespace std;
int main(){
    int num,reverse=0,remainder=0;
    cout<<"Enter a number : ";
    cin>>num;
    if(num==0){
        cout<<"number is zero..."<<endl;
    }
    while(num>0){
        remainder=num%10;
        reverse=reverse*10+remainder;
        num=num/10;
    }
    cout<<"Reversed number : "<<reverse<<endl;
    return 0;
}