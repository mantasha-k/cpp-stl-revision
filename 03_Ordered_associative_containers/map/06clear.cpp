#include <bits/stdc++.h>
using namespace std;

void print_map(map<int, string> &m)
{
    cout<<"Size of map is: "<<m.size()<<endl;
    for(auto &pr : m)
    {
        cout<<pr.first<<" "<<pr.second<<endl; 
    }
}

int main()
{
    map <int, string> m;
    m[1]="abc";
    m[5]="cdc";
    m[3]="acd";

    m.clear();//O(n)

print_map(m);
}