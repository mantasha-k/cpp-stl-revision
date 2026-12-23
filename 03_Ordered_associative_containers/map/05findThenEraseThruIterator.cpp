#include <bits/stdc++.h>

using namespace std;

void print_map(map<int, string> &m)
{
    cout<<"Size of map is: "<<m.size()<<endl;

    for(auto &pr : m)//O(n*logn)
    {
        cout<<pr.first<<" "<<pr.second<<endl; //O(logn)
    }
}

int main()
{
    map <int, string> m;
    m[1]="abc";
    m[5]="cdc";
    m[3]="acd";

    // auto it=m.find(9);
    // m.erase(it); //if 3 key doesnt exist then it tries to erase m.end() which is not an actual map element...this is causing invalid erase() before print_map() so the prog crashes and never reaches printing fnc. C++ does not guarantee what happens after undefined behavior.
    // print_map(m);

//instead use
auto it = m.find(9);

if (it != m.end()) {
    m.erase(it);
}

print_map(m);
}