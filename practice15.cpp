#include<iostream>
using namespace std;
int main(){
    int temperature;
    cout<<"Enter temperature : "<<endl;
    cin>>temperature;
    if(temperature>17){
        cout<<"The weather is hot"<<endl;
    }
    else if(temperature>30){
        cout<<"The weather is too hot"<<endl;
    }
    else if(temperature<17){
        cout<<"The weather is cold"<<endl;
    }
    else if(temperature<5){
        cout<<"The weather is too cold"<<endl;
    }
    return 0;
}