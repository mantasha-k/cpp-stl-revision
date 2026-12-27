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
    //let a(6)={4, 5, 2, 25, 7, 8}

    sort(a.begin(), a.end());//full vector-->2 4 5 7 8 25 
    //sort(a.begin()+2, a.end());//from index 2 to last index-->4 5 2 7 8 25 

    for(int i=0; i<n; ++i)
    {
        cout<<a[i]<<" ";
    }

    cout<<endl;
}