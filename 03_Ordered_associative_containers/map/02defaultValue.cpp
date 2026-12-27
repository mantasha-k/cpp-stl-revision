//default value for int/double/float is 0
//for vector it is empty vector
#include <bits/stdc++.h>
using namespace std;

//void print_map(map<int, int> &m)
void print_map(map<int, float> &m)
{
    cout<<"Size of map is: "<<m.size()<<endl;

    for(auto &pr : m)//O(n*logn)
    {
        cout<<pr.first<<" "<<pr.second<<endl; //O(logn)
    }
}

int main()
{
    //map<int, int> m;
    map<int, float> m;
    m[6];

    print_map(m);
}