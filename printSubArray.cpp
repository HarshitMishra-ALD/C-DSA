#include <bits/stdc++.h>
using namespace std;

void printSubArray()
{
    int n;
    cout<<"Enter the length of Array";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
            {
                cout<<"Enter"<<i+1<<"value :";
                cin>>arr[i];
            }

    for(int st=0;st<n;st++)
    {
        for(int end=st;end<n;end++)
        {
            for(int i=st;i<=end;i++)
            {
                cout<<arr[i];
            }
            cout<<" ";
        }
        cout<<endl;
    }
}
int main()
{
   printSubArray();
}