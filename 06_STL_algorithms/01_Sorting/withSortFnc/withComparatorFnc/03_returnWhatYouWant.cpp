#include <bits/stdc++.h>
using namespace std;

bool cmp(pair <int,int> a, pair <int, int> b)
{
    if(a.first != b.first) return a.first<b.first;//ascending

    return a.second>b.second;//descending
}


int main()
{
    int n;
    cin>>n;

    vector <pair<int,int>> a(n);

    for(int i=0; i<n; ++i)
    {
        cin>>a[i].first>>a[i].second;
    }

    sort(a.begin(), a.end(),cmp);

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
4 3
5 5
5 3
7 9
8 5
25 6
*/