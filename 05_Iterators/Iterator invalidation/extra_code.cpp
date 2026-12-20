#include <bits/stdc++.h>
using namespace std;

int main()
{
    // 1. VECTOR
    // Reallocation invalidates all iterators.
    vector<int> v = {10, 20, 30};

    auto it = v.begin();

    v.push_back(40);

    // Do not use 'it' here if reallocation occurred.
    // Old iterator may be invalid.


    // 2. DEQUE
    // Insertion at beginning/end invalidates all iterators.
    deque<int> dq = {10, 20, 30};

    auto dit = dq.begin();

    dq.push_back(40);

    // dit is invalid after insertion.


    // 3. LIST
    // Insertion does not invalidate existing iterators.
    // Erasure invalidates only iterators to erased elements.
    list<int> l = {10, 20, 30};

    auto lit = l.begin();

    l.push_back(40);

    cout << "List iterator: " << *lit << endl;


    // 4. SET
    // Insertion does not invalidate existing iterators.
    // Erasure invalidates only iterators to erased elements.
    set<int> s = {10, 20, 30};

    auto sit = s.begin();

    s.insert(40);

    cout << "Set iterator: " << *sit << endl;


    // 5. MAP
    // Insertion does not invalidate existing iterators.
    // Erasure invalidates only iterators to erased elements.
    map<int, string> mp = {
        {1, "A"}, {2, "B"}, {3, "C"}
    };

    auto mit = mp.begin();

    mp.insert({4, "D"});

    //cout << "Map iterator: " << mit->first << endl;
    //or
    cout << "Map iterator: " << (*mit).first << endl;


    // 6. FORWARD_LIST
    // Insertion does not invalidate existing iterators.
    // Erasure invalidates only iterators to erased elements.
    forward_list<int> fl = {10, 20, 30};

    auto fit = fl.begin();

    fl.push_front(5);

    cout << "Forward List iterator: " << *fit << endl;
}
//list, set, map aur forward_list ka iterator invalidation behaviour same hai