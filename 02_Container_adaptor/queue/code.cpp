#include <bits/stdc++.h>
using namespace std;
int main()
{
    queue <string> q;

    q.push("abc");
    q.push("bcd");
    q.push("cde");
    q.push("def");
    q.push("efg");

    cout<<"\n";
    cout<<q.front()<<endl;
    cout<<q.back()<<endl;
    cout<<"\n";

    while(!q.empty())
    {
        cout<<q.front()<<endl;
        q.pop();
    }
}