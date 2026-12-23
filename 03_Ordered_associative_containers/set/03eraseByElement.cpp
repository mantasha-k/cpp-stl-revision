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

    s.erase("abc");

    cout<<endl;

    print(s);
}