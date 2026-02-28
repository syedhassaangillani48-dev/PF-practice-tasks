#include<iostream>
using namespace std;
int main(){
    int num,reverse=0,remainder=0;
    cout<<"Enter number : ";
    cin>>num;
    while(num!=0){
        remainder=num%10;
        reverse=reverse*10+remainder;
        num=num/10;
    }
    if(num==reverse){
         cout<<"The number is a palindrome ..."<<endl;
    }
    else
       cout<<"The number is not a palindrome ..."<<endl;
    return 0;   
}