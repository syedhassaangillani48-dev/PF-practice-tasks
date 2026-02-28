#include<iostream>
#include<string>
using namespace std;
int main(){
    string user="Hassaan gilani",pass="hassaan123";
    string username,password;
    cout<<"Enter username : ";
    getline(cin,username);
    cin.ignore();
    cout<<"Enter Password : ";
    getline(cin,password);
    if(user==username){
        if(pass==password)
        cout<<"Login successfully..."<<endl;
    }
    else  
        cout<<"Permission denied..."<<endl;
    return 0;
}