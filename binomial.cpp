#include <bits/stdc++.h>
using namespace std;

int factorial(int n)
{
    int fact=1;
    for(int i=1;i<=n;i++)
    {
        fact=fact*i;
    }
    return fact;
}
int binomial(int n , int m)
{
    int bino=factorial(n)/(factorial(m)*factorial(n-m));
    return bino;
}
int main()
{
    int n,m;
    cout<<"Enter the value of n: ";
    cin>>n; 
    cout<<"Enter the value of m: ";
    cin>>m;
    cout<<"The binomial coefficient is: "<<binomial(n,m)<<endl;
}