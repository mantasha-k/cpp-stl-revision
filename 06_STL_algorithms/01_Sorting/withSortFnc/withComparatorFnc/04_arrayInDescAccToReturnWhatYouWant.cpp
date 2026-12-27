#include <bits/stdc++.h>
using namespace std;

bool cmp(int a, int b)
{
    return a>b; //decreasing order
}

int main()
{
    int n;
    cin>>n;

    int a[n];

    for(int i=0; i<n; ++i)
    {
        cin>>a[i];
    }

    sort(a,a+n,cmp);

    for(int i=0; i< n; ++i)
    {
            cout<<a[i]<<" ";
    }
    cout<<endl;

}

/*
i/p
5
7 17 31 13 25

o/p
31 25 17 13 7 
*/