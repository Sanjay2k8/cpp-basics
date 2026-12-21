#include <iostream>

using namespace std;

int main()
{
    int N;
    
    cout<<"Enter the Number : ";
    cin>>N;
    
    cout<<"Multiplication Table of "<<N<<endl;
    
    for(int i=1;i<=10;i++){
        cout<<i<<" x "<<N<<"= "<<i*N<<endl;
    }
    
    return 0;
}