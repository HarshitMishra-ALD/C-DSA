#include <bits/stdc++.h>
using namespace std;

void reverceVector(vector<int>b,int n)
{
    int start=0;
    int end=n-1;
    while(start<end)
    {
        swap(b[start],b[end]);
        start++;
        end--;
    }
    for(int c:b)
    {
        cout<<c<<" ";
    }
}
int main()
{
    int n;
     cout<<"enter the length of vector: ";
        cin>>n;
    vector<int>b(n);
    for (int i=0;i<n;i++)
    {
        cout<<"enter"<<i+1<<"value: ";
        cin>>b[i];
    }
    reverceVector(b,n);
}