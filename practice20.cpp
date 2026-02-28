#include<iostream>
using namespace std;
int main(){
    int monthNo;
    cout<<"Enter number of month : ";
    cin>>monthNo;
    switch (monthNo)
    {
    case 1:
        cout<<"There are 31 days in january.."<<endl;
        break;
    case 2:
        cout<<"There are 28/29 days in february.."<<endl;
        break;
    case 3:
        cout<<"There are 31 days in March.."<<endl;
        break;
    case 4:
        cout<<"There are 30 days in April.."<<endl;
        break;
    case 5:
        cout<<"There are 31 days in May.."<<endl;
        break;
    case 6:
        cout<<"There are 3 days in june.."<<endl;
        break;
    case 7:
        cout<<"There are 31 days in july.."<<endl;
        break;                        
    case 8:
        cout<<"There are 31 days in August.."<<endl;
        break;
    case 9:
        cout<<"There are 30 days in September.."<<endl;
        break;
    case 10:
        cout<<"There are 31 days in October.."<<endl;
        break;
    case 11:
        cout<<"There are 30 days in November.."<<endl;
        break;
    case 12:
        cout<<"There are 31 days in December.."<<endl;
        break;                
    default:
        cout<<"Invalid input!! Enter less than 12..."<<endl;
        break;
    }
}