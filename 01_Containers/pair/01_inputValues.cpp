//pair is not an actual container
//it is a class in c++ stl which cannot be defined under a particular category
//it is used to store 2 values

#include <bits/stdc++.h>
using namespace std;
int main()
{
    pair<int, string> p;
    //p=make_pair(2, "abc");
    //OR
    p={2, "abcd"};
    cout<<p.first<<" "<<p.second<<endl;

    return 0;
}