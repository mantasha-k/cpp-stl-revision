#include <bits/stdc++.h>
using namespace std;
int main()
{
    pair <int, string> p;
    p=make_pair(2, "abc");
    pair <int, string> p1 = p;

    p1.first=3;
    //by reference nhi pass hua so copy ja rhi h, so change in p1 is not reflected in p

    cout<<p.first<<" "<<p.second<<endl;
    cout<<p1.first<<" "<<p1.second<<endl;

    return 0;
}