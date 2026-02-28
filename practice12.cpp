#include<iostream>
using namespace std;
int main(){
    int year;
    cout<<"Enter an year : "<<endl;
    cin>>year;
    if(year==0 || year<0){
        cout<<"Invalid input..."<<endl;
    }
    if(year%4==0){
        cout<<"This is a leap year : "<<year<<endl;
    }
    else 
        cout<<"This is not a leap year : "<<year<<endl;
    return 0;    
}