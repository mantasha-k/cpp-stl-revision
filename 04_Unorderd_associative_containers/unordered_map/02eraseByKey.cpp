#include <bits/stdc++.h>
using namespace std;

void print_map(unordered_map<int, string> &m)
{
    cout<<"Size of map is: "<<m.size()<<endl;

    for(auto &pr : m)//O(n*1)
    {
        cout<<pr.first<<" "<<pr.second<<endl; //O(1)
    }
}

int main()
{
    unordered_map <int, string> m;
    m[1]="abc";
    m[5]="cdc";
    m[3]="acd";

    m.erase(3); //O(1) is avg tc //if 3 key doesnt exist then without erasing anything print hojayega
    print_map(m);
}