//internal implementatn by hash table

//values cant be complex datatypes jiska hash fnc n defined ho

//elements not stored in sorted order
#include <bits/stdc++.h>
using namespace std;

void print(unordered_set <string> &s)
{
    for(auto it=s.begin(); it!=s.end();++it)
    {
        cout<<(*it)<<endl;
    }
}

int main()
{
    unordered_set <string> s;
    s.insert("abc");//O(1)
    s.insert("zsdf");
    s.insert("bcd");
    s.insert("abc");//duplicate value not allowed

    print(s);
    cout<<endl;

    auto it = s.find("abc");//O(1)
    if(it!=s.end())
    {
    s.erase(it);//O(1) //erase thru iterator
    }

    s.erase("bcd");//erase thru key

    print(s);
}