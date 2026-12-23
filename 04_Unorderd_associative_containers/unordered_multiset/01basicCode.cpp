#include <bits/stdc++.h>
using namespace std;

int main() {

    unordered_multiset<int> s;

    // Insertion (duplicates allowed)
    s.insert(10);
    s.insert(20);
    s.insert(10);
    s.insert(30);
    s.insert(10);

    // Printing (no sorted order)
    for(auto it : s) {
        cout << it << " ";
    }

    // Size
    cout << "\nSize: " << s.size() << endl;

    // Find
    auto it = s.find(10);
    if(it != s.end())
        cout << "Found: " << *it << endl;

    // Count occurrences
    cout << "Count: " << s.count(10) << endl;

    // Erase all occurrences of 10(erase by key)
    s.erase(10);

    // Erase only one occurrence
    auto itr = s.find(20);
    if(itr != s.end())
        s.erase(itr);//(erase by iterator)

    // Check empty
    cout << s.empty() << endl;

    // Clear all elements
    s.clear();

    return 0;
}