#include <iostream>

using namespace std;

int main()
{
    string name;
    int grade;
    
    cout<<"Enter Your Name : ";
    getline(cin,name);
    
    cout<<"Enter Yout grade : ";
    cin>>grade;
    
    cout<<"I'm "<<name<<"of class "<<grade;
    return 0;
}