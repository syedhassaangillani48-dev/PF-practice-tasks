#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"Enter age : ";
    cin>>age;
    if(age>=18){
        cout<<"He/She is eligible for vote."<<endl;
    }
    else
        cout<<"He/She is not eligible for vote."<<endl;
    return 0;    
}