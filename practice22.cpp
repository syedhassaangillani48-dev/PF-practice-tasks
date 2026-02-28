#include<iostream>
using namespace std;
int main(){
    int angle[3],sum=0;
    cout<<"Enter angles : "<<endl;
    for(int i=0;i<3;i++){
        cin>>angle[i];
    }
    for(int i=0;i<3;i++){
        sum=sum+angle[i];
    }
    if(sum==180){
        cout<<"The triangle is valid...! because sum of angles are : "<<sum<<endl;
    }
    else
        cout<<"the triangle is not valid...! because sum of angles are : "<<sum<<endl;
    return 0;    
}