/*
original container: v={10, 20, 30, 40}
reverse: {40, 30, 20, 10}

1. rbegin() – Reverse Begin
- Returns a reverse iterator pointing to the last element of the container.
- Traversal starts from the last element and moves backwards.

reverse: {40[rbegin()], 30, 20, 10}


2. rend() – Reverse End
- Returns a reverse iterator pointing to the position just before the first element.
- It acts as the stopping point for reverse traversal.
- It does not point to a valid element.

reverse: {40, 30, 20, 10}[.rend()]


v=[.rend()]{10, 20, 30, 40[.rbegin()]}

*/


#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v = {10, 20, 30, 40};

    // rbegin()
    auto it1 = v.rbegin();
    cout << "Last element: " << *it1 << endl;//40

    // rend() - cannot dereference it
    // It is just the stopping position.

    // Reverse traversal
    cout << "Reverse order: ";

    for(auto it = v.rbegin(); it != v.rend(); it++)
        cout << *it << " ";

    cout << endl;
}
