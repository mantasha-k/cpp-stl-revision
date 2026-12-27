//duplicate values allowed

//internal implementatn by red black trees

//sorted order me store

//can be used instead of priority_queue
#include <bits/stdc++.h>
using namespace std;

void print(multiset <string> &s)
{
    // for(string value : s)
    // {
    //     cout<<value<<endl;
    // }

    for(auto it=s.begin(); it!=s.end();++it)
    {
        cout<<(*it)<<endl;
    }
}

int main()
{
    multiset <string> s;
    s.insert("abc");//O(logn)
    s.insert("zsdf");
    s.insert("bcd");
    s.insert("abc");//inserted twice

    print(s);

}