#include <bits/stdc++.h>
using namespace std;

int main()
{
    // 1. Input Iterator
    // Can read elements and move forward.
    vector<int> v = {10, 20, 30, 40, 50};
    auto it1 = v.begin();

    cout << "Input Iterator: " << *it1 << endl;


    // 2. Output Iterator
    // Can write elements and move forward.
    vector<int> v2(3);
    auto it2 = v2.begin();

    *it2 = 100;
    cout << "Output Iterator: " << v2[0] << endl;


    // 3. Forward Iterator
    // Can read/write and move only forward.
    forward_list<int> fl = {1, 2, 3};

    cout << "Forward Iterator: ";
    for (auto it = fl.begin(); it != fl.end(); ++it)
        cout << *it << " ";
    cout << endl;


    // 4. Bidirectional Iterator
    // Can move both forward and backward.
    list<int> l = {10, 20, 30};

    auto it3 = l.end();
    --it3;

    cout << "Bidirectional Iterator: " << *it3 << endl;


    // 5. Random Access Iterator
    // Can jump directly to any position.
    vector<int> v3 = {5, 10, 15, 20, 25};

    auto it4 = v3.begin();
    cout << "Random Access Iterator: " << *(it4 + 3) << endl;
}
