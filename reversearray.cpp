#include <bits/stdc++.h>
using namespace std;

void reversearray()
{
    int arr[100],n;
    cout<<"enter the length of array";
    cin>>n;
    cout<<"enter values in array"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    int start=0;
    int end=n-1;
    while(start<end)
    {
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}
int main()
{
   reversearray();
}