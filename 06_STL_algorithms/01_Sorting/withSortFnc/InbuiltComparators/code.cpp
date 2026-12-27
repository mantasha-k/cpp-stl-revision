//descending order
//first ke acc bhi desc, aur second ke acc bhi desc
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;

    vector <pair<int,int>> a(n);

    for(int i=0; i<n; ++i)
    {
        cin>>a[i].first>>a[i].second;
    }

    sort(a.begin(), a.end(), greater<pair<int,int>>());

    for(int i=0; i<n; ++i)
    {
        cout<<a[i].first<<" "<<a[i].second<<endl;
    }

    cout<<endl;
}

/*
i/p
6
4 3
5 5
5 3
25 6
7 9
8 5

o/p
25 6
8 5
7 9
5 5
5 3
4 3
*/