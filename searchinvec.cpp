#include <bits/stdc++.h>
using namespace std;

void searchinvec (vector<int>b ,int f)
{
    for(int c : b)
    {
        if (c==f)
        {
            cout<<"it is in the vector";
            return;
        }
    }
    cout<<"it is not in the vector";
}
int main()
    {
        int n,f;
        cout<<"enter the length of vector: ";
        cin>>n;
        cout<<"enter the target value: ";
        cin>>f;

        vector<int>b(n);
        for (int i=0; i<n;i++)
        {  
            cout<<"enter"<<i+1<< "value";
            cin>>b[i];
        }
        searchinvec(b,f);
    }