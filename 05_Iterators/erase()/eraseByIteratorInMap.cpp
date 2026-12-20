#include <bits/stdc++.h>
using namespace std;

int main()
{
    map<int, string> mp = {
        {1, "Apple"},
        {2, "Banana"},
        {3, "Mango"},
        {4, "Orange"}
    };

    mp.erase(mp.begin());  // Erases first element

    for(auto p : mp)
        cout << p.first << " -> " << p.second << endl;
}