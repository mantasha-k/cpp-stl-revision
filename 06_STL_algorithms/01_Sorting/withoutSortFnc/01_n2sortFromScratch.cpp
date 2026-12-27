#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;

    vector <int> a(n);

    for(int i=0; i<n; ++i)
    {
        cin>>a[i];
    }

    ///sorting algorithm
    for(int i=0; i<n; ++i)
    {
        for(int j=i+1; j<n; ++j)
        {
            //logic
            if(a[i]>a[j])
            {
                swap(a[i], a[j]); 
            }
            //
        }
    }
    ///

    //sorted vector
    for(int i=0; i<n; ++i)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
}