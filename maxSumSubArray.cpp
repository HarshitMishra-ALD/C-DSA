#include <bits/stdc++.h>
using namespace std;

int maxSumSubyArra()
{
    int n;
    cout<<"enter the length of array: ";
    cin>>n;
    int arr[n];
    cout<<"enter values in array: "<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int maxSum=INT_MIN;
    for(int st=0; st<n;st++)
    {   int cs=0;
        for(int end=st;end<n;end++)
        {
            cs +=arr[end];
            maxSum = max(cs , maxSum);   
        }
    }
    return maxSum;
}

int main()
{
    cout<<maxSumSubyArra();
    return 0;
}