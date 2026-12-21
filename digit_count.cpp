#include <iostream>

using namespace std;

int main()
{
    int N,digit_count=0;
    
    cout<<"Enter the Number : ";
    cin>>N;
    
    while (N!=0){
        digit_count++;
        N/=10;
    }
    
    cout<<"Digit count : "<<digit_count;
    
    return 0;
}