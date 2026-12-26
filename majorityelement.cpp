#include <bits/stdc++.h>
using namespace std;

int majorityElement(vector<int>b,int n)
{
    for(int i : b)
    {   int fre=0;
        for(int j:b)
        {
            if(j==i)
            {
                fre++;
            }
            if(fre>n/2)
            {return i;} 
        }
    }
}

int main()
{
    int n,f;
        cout<<"enter the length of vector: ";
        cin>>n;
        vector<int>b(n);
        for (int i=0; i<n;i++)
        {  
            cout<<"enter"<<i+1<< "value";
            cin>>b[i];
        }
    cout<<"Majority element is: "<<majorityElement(b,n);
}