#include <bits/stdc++.h>
using namespace std;

// Custom comparator for sorting pairs:
// 1. Second element in ascending order
// 2. If second elements are equal, first element in descending order

bool comp(pair<int,int> p1, pair<int,int> p2)
{
    // If second elements are different, sort in ascending order
    if(p1.second < p2.second) return true;
    if(p1.second > p2.second) return false;//swap

    // If second elements are equal, sort first elements in descending order
    if(p1.first > p2.first) return true;
    if(p1.first < p2.first) return false;//swap

    return false; // Both pairs are equal //?? toh false return krwake toh swap hota hai n
}

int main()
{
    int n;
    cout<<"Enter size of array of pairs: "<<endl;
    cin>>n;

    pair<int,int> a[n];

    // Taking input of pairs
    for(int i=0; i<n; ++i)
    {
        cout<<"Enter element at "<<i<<" index of the array of pairs: ";
        cin>>a[i].first>>a[i].second;
    }

    // Printing original array of pairs
    for(int i=0; i<n; ++i)
    {
        cout<<a[i].first<<" "<<a[i].second<<endl;
    }
    cout<<endl;

    sort(a,a+n,comp);

    //sorted array of pairs
    for(int i=0; i<n; ++i)
    {
        cout<<a[i].first<<" "<<a[i].second<<endl;
    }
    return 0;
}

/*
i/p
5
1 3
4 2
5 3
2 2
7 1

o/p
7 1
4 2
2 2
5 3
1 3
*/

/////////////////////////////

//or(easier): jaise stl wale trick se kr rhe the--->
//1. Second element in ascending order
//2. If second elements are equal, first element in descending order
#include <bits/stdc++.h>
using namespace std;

bool cmp(pair <int,int> a, pair <int, int> b)
{
    if(a.second != b.second) return a.second<b.second;//ascending

    return a.first>b.first;//descending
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

