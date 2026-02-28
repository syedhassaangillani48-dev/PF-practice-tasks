#include<iostream>
using namespace std;
int main(){
    int units,bill;
    cout<<"Enter you electricity units : ";
    cin>>units;
    if(units<=100){
        bill=(13*units);
        cout<<"Your final bill is : "<<bill<<endl;
    }
    else if(units<=200){
        bill=(13*100)+(22*(units-100));
        cout<<"Your final bill is : "<<bill<<endl;
    }
    else if(units<=300){
        bill=(13*100)+(22*100)+(28*(units-200));
        cout<<"Your final bill is : "<<bill<<endl;
    }
    return 0;
}