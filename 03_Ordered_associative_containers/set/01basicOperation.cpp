//internal implementatn by red black trees
//sorted order me store
#include <bits/stdc++.h>
using namespace std;

void print(set <string> &s)
{
    // for(string value : s)
    // {
    //     cout<<value<<endl; //O(1)
    // }

    for(auto it=s.begin(); it!=s.end();++it)
    {
        cout<<(*it)<<endl; //O(logn)-->access
    }
}

int main()
{
    set <string> s;
    s.insert("abc");//O(logn)-->insert
    s.insert("zsdf");
    s.insert("bcd");

    s.insert("abc");//abc do baar insert nhi hoga-->set stores unique elements

    // auto it = s.find("abc");
    // cout<<(*it)<<endl;


    auto it = s.find("abcd");//O(logn)-->find
    if(it!=s.end())
    {
    cout<<(*it)<<endl;
    }

    else
    {
        cout<<"not found"<<endl;
    }


    cout<<endl;

    print(s);
}