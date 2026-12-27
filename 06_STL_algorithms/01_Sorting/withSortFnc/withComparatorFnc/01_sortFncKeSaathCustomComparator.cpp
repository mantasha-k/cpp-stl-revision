#include <bits/stdc++.h>
using namespace std;

//comparator fnc
bool cmp(pair<int,int> a, pair<int,int> b)
{
    if(a.first != b.first)
    {
        if (a.first>b.first) return true; //ascending order(a/c to without sort fnc ka logic) //ulta---> descending
        return false;
    }

    else
    {
        if(a.second<b.second) return true; //descending order(a/c to without sort fnc ka logic) //ulta---> ascending
        return false;
    }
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

    //instead of writing sorting algo, we are writing sort fnc

    //sort fnc ka comparator picchle wale(bina sort fnc ke) jaise true hone pe swap nhi krwata balki FALSE hone pe krwata hai.

    //so methods to rectify/ avoid confusion:- 
    //1)true ke bajaye false krdo pichhle program ke comparator fncs me---> see 02_reversingTrueFalse.cpp

    //2) jis order me chahiye whi return krwado, iss se false hogi condn toh khud false return hojayega and swapping hojayegi, aur shi rhi condn toh true return hoga jis se no swap---> see 03_returnWhatYouWant.cpp (use this TRICK)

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
25 6
8 5
7 9
5 3
5 5
4 3
*/