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

    mp.erase(3);  // Erases element with key 3

    for(auto p : mp)
        cout << p.first << " -> " << p.second << endl;
}