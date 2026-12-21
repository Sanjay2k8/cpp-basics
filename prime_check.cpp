#include <iostream>

using namespace std;

int main()
{
    int N,flag=0;
    
    cout<<"Enter the Number : ";
    cin>>N;
   
   for(int i=2;i<=(N/2+1);i++){
       if(N%i==0){
           cout<<N<<" is not a prime number";
           flag=1;
           break;
       }
   }
   
   if(flag==0){
       cout<<N<<" is a prime number";
   }
    
   return 0;
   
}