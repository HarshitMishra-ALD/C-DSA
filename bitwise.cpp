#include <bits/stdc++.h>
using namespace std;

int bitwiseAnd(int a,int b)
{
    return a & b;
}

int bitwiseOr(int a,int b)
{
    return a|b;
}

int bitwiseXor(int a,int b)
{
    return a^b;
}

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
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    cout<<"Bitwise AND: "<<bitwiseAnd(a,b)<<endl;
    cout<<"Bitwise OR: "<<bitwiseOr(a,b)<<endl;
    cout<<"Bitwise XOR: "<<bitwiseXor(a,b)<<endl;
    cout<<"Left Shift: "<<bitwiseleftshift(a,b)<<endl;
    cout<<"Right Shift: "<<bitwiseRightSift(a,b)<<endl;
}