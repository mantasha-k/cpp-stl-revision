#include <bits/stdc++.h>
using namespace std;
int main()
{
    queue <int> q;

    q.push(1);
    q.push(3);
    q.push(7);
    q.push(13);
    q.push(17);

    cout<<"\n";
    cout<<q.front()<<endl;
    cout<<q.back()<<endl;
    q.back()=q.front()+30;
    cout<<q.back()<<endl;
    cout<<"\n";

    while(!q.empty())
    {
        cout<<q.front()<<" ";
        q.pop();
    }
}