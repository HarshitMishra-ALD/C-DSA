#include <bits/stdc++.h>
using namespace std;

int kadaneAlgorithum(vector<int>b)
{
    int currentsum=0;
    int maxsum=INT_MIN;

    for(int val: b )
    {
        currentsum += val;
        maxsum=max(currentsum,maxsum);
        if (currentsum<0)
        {
            currentsum=0;
        }
    }
    return maxsum;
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
    cout<<"maximum subarray sum :"<<kadaneAlgorithum(b);
}