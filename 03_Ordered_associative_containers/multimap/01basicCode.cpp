/*
1. iske jgh map< int, vector<string> > bhi use kr skte hain

2. internal implementatn by red black trees

3. it supports duplicate keys as well(unlike maps)

4. ek key ke corres multiple values
*/
#include <bits/stdc++.h>
using namespace std;

int main() {

    // map<int, vector<string>> mp;

    // mp[101] = {"Aman", "Riya", "Tanya"};
    // mp[102] = {"Rahul", "Karan"};

    //or

    multimap<int, string> mp;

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

    // Find (returns iterator to one matching key)
    auto it = mp.find(101);
    if(it != mp.end())
        cout << "Found: " << it->second << endl;

    // Count occurrences of a key
    cout << "Count: " << mp.count(101) << endl;

    // Erase ALL entries with key = 101
    mp.erase(101);

    // Erase using iterator (ONLY ONE entry)
    auto itr = mp.find(102);
    if(itr != mp.end())
        mp.erase(itr);

    // Check if empty
    cout << mp.empty() << endl;
    cout<<endl;
    
    // Printing
    for(auto it : mp) {
        cout << it.first << " -> " << it.second << endl;
    }

    // Clear all elements
    mp.clear();
    cout << mp.empty() << endl;
    
    return 0;
}