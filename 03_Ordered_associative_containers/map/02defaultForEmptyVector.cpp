
#include <bits/stdc++.h>
using namespace std;

void print_map(map<int, vector<int>> &m)
{
    cout << "Size of map is: " << m.size() << endl;

    for(auto &pr : m)
    {
        cout << pr.first << " -> ";//pr.first is key which is int

        for(auto &x : pr.second)//pr.second is value which is vector of int...x is individual element inside that vector         
            cout << x << " ";
            
        cout << endl;
    }
}

int main()
{
    map<int, vector<int>> m;
    m[7]={13, 17, 31, 25};
    m[6];  // Creates key 6 with an empty vector as its value

    print_map(m);
}
