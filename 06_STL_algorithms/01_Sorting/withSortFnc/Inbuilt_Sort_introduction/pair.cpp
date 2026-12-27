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

    sort(a.begin(), a.end());

    for(int i=0; i<n; ++i)
    {
        cout<<a[i].first<<" "<<a[i].second<<endl;
    }
    cout<<endl;
}
/*
i/p:
5
3 4
1 5
2 3
1 2
3 1

o/p:
1 2
1 5
2 3
3 1
3 4

sort() sorts pairs lexicographically by default:
1. First, it sorts according to .first in ascending order.
2. If .first values are equal, it sorts according to .second in ascending order.
*/