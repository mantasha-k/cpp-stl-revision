// .end() points to a memory locn that is right after the last element
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v = {10, 20, 30, 40, 50};

    // begin()
    auto it1 = v.begin();
    cout << "First element: " << *it1 << endl;

    // end()
    auto it2 = v.end();
    --it2;  // Move to the last element
    cout << "Last element: " << *it2 << endl;

    // Traversing using begin() and end()
    cout << "All elements: ";

    for (auto it = v.begin(); it != v.end(); it++)
        cout << *it << " ";

    cout << endl;
}
