#include <bits/stdc++.h>
using namespace std;

void print(set <string> &s)
{
    for(auto it=s.begin(); it!=s.end();++it)
    {
        cout<<(*it)<<endl;
    }
}

int main()
{
    set <string> s;
    s.insert("abc");
    s.insert("zsdf");
    s.insert("bcd");

    // auto it = s.find("abc");

    // cout<<(*it)<<endl;


    auto it = s.find("abc");
    if(it!=s.end())
    {
        s.erase(it);//O(logn)
    }


    cout<<endl;

    print(s);
}