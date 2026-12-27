#include <bits/stdc++.h>
using namespace std;

int main() {

    unordered_multimap<int, string> mp;

    mp.insert({101, "Aman"});
    mp.insert({101, "Riya"});
    mp.insert({101, "Tanya"});

    mp.insert({102, "Rahul"});
    mp.insert({102, "Karan"});

    // Size
    cout << "Size: " << mp.size() << endl;

    // Printing
    for(auto it : mp) {
        cout << it.first << " -> " << it.second << endl;
    }
    cout<<endl;

    // Find (returns iterator to ANY ONE matching key)
    auto it = mp.find(101);
    if(it != mp.end())
        cout << "Found: " << it->second << endl;
    cout<<endl;

    // Count occurrences of a key
    cout << "Count: " << mp.count(101) << endl;
    cout<<endl;

    // Erase ALL entries with key = 101
    mp.erase(101);
    for(auto it : mp) {
        cout << it.first << " -> " << it.second << endl;
    }
    cout<<endl;

    // Erase using iterator (ONLY ONE entry)
    auto itr = mp.find(102);
    if(itr != mp.end())
        mp.erase(itr);

    for(auto it : mp) {
        cout << it.first << " -> " << it.second << endl;
    }
    cout<<endl;

    // Check if empty
    cout << mp.empty() << endl;
    cout<<endl;


    // Clear all elements
    mp.clear();
    cout << mp.empty() << endl;
    
    return 0;
}