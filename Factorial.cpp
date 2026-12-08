#include <iostream>
using namespace std;

int Factorial(int n)
{  int fact=1;
   for(int i=1;i<=n;i++)
    {
        fact=fact*i;
    }
    return fact;
}
int main()
{
    int n;
    cout<<"Enter a number to find its factorial: ";
    cin>>n;
    cout<<"Factorial of "<<n<<" is: "<<Factorial(n);
}