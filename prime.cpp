#include <bits/stdc++.h>
using namespace std;

int prime(int n)
{
    if(n==0 or n==1)
    {
        cout<<"it is neither prime nor composite."<<endl;
        return 0;
    }
    for(int i=2;i<=sqrt(n);i++)
    {
        if(n%i==0)
        {
            cout<<"it is not a prime number."<<endl;
            return 0;
        }
    }
    cout<<"it is a prime number."<<endl;
    return 1;

}
int main()
{
    int n;
    cout<<"Enter a number to check if it is prime or not: ";
    cin>>n;
    prime(n);
}