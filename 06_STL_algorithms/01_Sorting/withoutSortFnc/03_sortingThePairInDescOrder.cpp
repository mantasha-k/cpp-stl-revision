#include <bits/stdc++.h>
using namespace std;

//1st comparator fnc---> for integers--> not being used here
bool should_i_swap(int a, int b)
{
    if (a<b) return true; //sorting in descending order
    return false;
}

//2nd comparator fnc---> for pairs
bool should_i_swap(pair<int,int>a, pair<int,int>b)
{
    if(a<b) return true; //sorting in descending order
    return false;
}

//fnc overloading-->kyuki type of arg diff hai

int main()
{
    int n;
    cin>>n;

    vector <pair<int,int>> a(n);

    for(int i=0; i<n; ++i)
    {
        cin>>a[i].first>>a[i].second;
    }


    ///sorting algo
    for(int i=0; i<n; ++i)
    {
        for(int j=i+1; j<n; ++j)
        {
            //
            if(should_i_swap(a[i], a[j]))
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