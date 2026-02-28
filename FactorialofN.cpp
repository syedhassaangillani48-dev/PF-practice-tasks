#include<iostream>
using namespace std;
int main(){
    int N,fact=1;
    cout<<"Enter a number : ";
    cin>>N;
    for(int i=1;i<=N;i++){
        fact=fact*i;
    }
    cout<<"The factorial of "<<N<<" is "<<fact<<endl;
    return 0;
}