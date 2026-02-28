#include<iostream>
#include<cstdlib>
#include<time.h>
using namespace std;
int main(){
    cout<<"----- WELCOME TO NUMBER GUESSING GAME -----"<<endl;
    int num,count=0,match;
    srand((unsigned int) time(NULL));
    num=(rand()%100)+1;
    cout<<"Guess the number between 1 to 100: "<<endl;
    do{
        cout<<"Enter number : ";
        cin>>match;
        if(match>num){
            cout<<"Too high guess..."<<endl;
        }
        if(match<num){
            cout<<"Too low guess..."<<endl;
        }
        else if(match==num) {
           cout<<"Correct guess..."<<endl;
        }
           count++;
    }while(match!=num);
    cout<<"You guessed the number in "<<count<<" chances."<<endl;
    return 0;
}