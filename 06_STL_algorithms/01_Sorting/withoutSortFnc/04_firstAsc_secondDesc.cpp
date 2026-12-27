// Custom comparator: Sort pairs by
// 1. First element in ascending order
// 2. Second element in descending order

//sorting algo me no change
//bs comparator fnc me change krdiya logic ko--> custom comparator

#include <bits/stdc++.h>
using namespace std;

//for integers--> not in use 
bool should_i_swap(int a, int b)
{
    if (a<b) return true; //sorting in descending order
    return false;
}

// bool should_i_swap(pair<int,int>a, pair<int,int>b)
// {
//     if(a<b) return true;

//     return false;
// }

bool should_i_swap(pair<int,int>a, pair<int,int>b)
{
    if(a.first != b.first)
    {
        if(a.first>b.first) return true;//swap to ascending in case of WITHOUT sort()

        return false;
    }

    else //a.first == b.first
    {
        if(a.second<b.second) return true;//swap to descending in case of WITHOUT sort()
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

For example, compare (4,3) and (5,5):
should_i_swap({4,3}, {5,5})
- 4 > 5 → false
- No swap.
- (4,3) stays before (5,5).

Now compare (5,5) and (5,3):
should_i_swap({5,5}, {5,3})
- First elements equal.
- 5 < 3 → false.
- No swap.
- (5,5) stays before (5,3).
*/