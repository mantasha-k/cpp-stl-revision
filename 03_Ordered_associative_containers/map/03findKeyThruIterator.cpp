#include <bits/stdc++.h>
using namespace std;

int main()
{
    map <int, string> m;
    m[1]="abc";
    m[5]="cdc";
    m[3]="acd";

    auto it = m.find(3); //m.find() returns an iterator....if 3 key doesnt exist then it will return m.end()
    if(it==m.end())
    {
        cout<<"No value";
    }
    else
    {
        cout<<(*it).first<<" "<<(*it).second<<endl;
    }
}