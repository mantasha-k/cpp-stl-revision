#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector <int> v = {2,3,5,6,7};

    //1-normal for loop
    for(int i=0; i<v.size(); ++i)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;

    //2- thru iterator
    vector <int>::iterator it;
    for(it=v.begin(); it!=v.end(); ++it)
    {
        cout<<(*it)<<" ";
    }
    cout<<endl;

    //3-range-based or for-each loop
    for(int value : v)
    {
        cout<<value<<" ";
    }
    cout<<endl;
}