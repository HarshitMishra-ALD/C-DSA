#include <bits/stdc++.h>
using namespace std;

int bitwiseleftshift(int a,int b)
{
    return a<<b;
}

int bitwiseRightSift(int a,int b)
{
    return a>>b;
}

int main()
{
    int a,b;
    cout<<"Enter a numbers: ";
    cin>>a;
    cout<<"Enter number of bits to shift: ";
    cin>>b;
    cout<<"Bitwise Left Shift: "<<bitwiseleftshift(a,b)<<endl;
    cout<<"Bitwise Right Shift: "<<bitwiseRightSift(a,b)<<endl;
}