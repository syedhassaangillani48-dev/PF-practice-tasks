#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number : "<<endl;
    cin>>n;
    if(n==0){
        cout<<"Number is zero."<<endl;
    }
    else  if(n>0){
        cout<<"Number is Positive."<<endl;
    }
    else
       cout<<"Number is Negative."<<endl;
    return 0;
}