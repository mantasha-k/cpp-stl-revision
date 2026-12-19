#include <bits/stdc++.h>
using namespace std;

// Pass by reference: The original vector is passed, not a copy.
void printVec(vector<int> &v)
{
    cout << "size: " << v.size() << endl;

    for (int i = 0; i < v.size(); ++i)
    {
        cout << v[i] << " ";
    }

    v.push_back(2); // Modifies the original vector because v is a reference.

    cout << endl;
}

int main()
{
    vector<int> v;
    v.push_back(7);
    v.push_back(6);

    vector<int> v2 = v; // Creates an independent copy of v.

    v2.push_back(5); // Modifies only v2, not v.

    printVec(v);  // Original v becomes {7, 6, 2}.
    printVec(v);  // v becomes {7, 6, 2, 2}.
    printVec(v2); // v2 becomes {7, 6, 5, 2}.
}