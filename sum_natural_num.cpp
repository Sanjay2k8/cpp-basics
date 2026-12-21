#include <iostream>

using namespace std;

int main()
{
    int sum=0,N;
    
    cout<<"Enter the Number : ";
    cin>>N;
    
    for(int i=1;i<=N;i++){
        sum+=i;
    }
    
    cout<<"The sum of first "<<N<<" numbers is "<<sum;

    return 0;
}