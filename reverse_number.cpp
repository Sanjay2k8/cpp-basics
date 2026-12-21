#include <iostream>

using namespace std;

int main()
{
    int N,rev=0,rem=0;
    
    cout<<"Enter the Number : ";
    cin>>N;
   
   while(N!=0){
       rem=N%10;
       rev=rev*10+rem;
       N/=10;
   }
   
   cout<<"Reversed Number : "<<rev;
    
   return 0;
   
}