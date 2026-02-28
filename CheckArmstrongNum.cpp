#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int num,original,remainder,n=0;
    int result=0;
    cout<<"Enter a number : ";
    cin>>num;
    original=num;
    while(original!=0){
        original=original/10;
        n++;
    }
    original=num;
    while (original!=0)
    {
        remainder=original%10;
        result=result+pow(remainder,n);
        original=original/10;
    }
    if(num==result){
        cout<<"The number is an Armstrong "<<endl;
    }
    else 
        cout<<"The number is not an Armstrong "<<endl;
    return 0;    
    
}