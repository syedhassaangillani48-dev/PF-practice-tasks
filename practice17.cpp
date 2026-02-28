#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter a number : "<<endl;
    cin>>num;
    if(num<=0){
        cout<<"Enter number greater than zero."<<endl;
    }
    if(num%3==0 && num%5==0){
        cout<<"Number is divisible by 3 and 5."<<endl;
    }
    else 
        cout<<"Number is not divisible by both..."<<endl;
    return 0;
}