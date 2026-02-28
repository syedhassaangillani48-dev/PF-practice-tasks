#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter a character : ";
    cin>>ch;
    switch (ch)
    {
    case 'a':
    case 'A':
    case 'i':
    case 'I':
    case 'e':
    case 'E':
    case 'o':
    case 'O':
    case 'u':
    case 'U':  
        cout<<"character is vowel : "<<ch<<endl;
        break;   
    default:
        cout<<"character is consonant : "<<ch<<endl;
        break;
    }
    return 0;
}