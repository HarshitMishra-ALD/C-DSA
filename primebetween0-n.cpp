#include <bits/stdc++.h>
using namespace std;

void allprime(int n)
{
    if(n==0 || n==1)
    {
        cout<<"Entered number is not prime as well as composit ";
        return;
    }
 for(int i=2;i<=n;i++)
 {  bool isprime=true;
    for (int j=2;j<=sqrt(i);j++)
    { 
        if(i%j==0)
        {
            isprime=false;
            break;
        }
    }
    if(isprime)
    {
        cout<<i<<" ";
    }
 }
   
}
int main()
{
    int n;
    cout<<"Enter a number ";
    cin>>n;
    allprime(n);
    return 0;
}