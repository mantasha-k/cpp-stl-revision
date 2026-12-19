//This code demonstrates creating a reference to an existing vector (reference aliasing).
#include <bits/stdc++.h>
using namespace std;

// Pass by reference: The original vector is passed to the function.
void printVec(vector<int> &v)
{
    cout << "size: " << v.size() << endl;

    for (int i = 0; i < v.size(); ++i)
    {
        cout << v[i] << " ";
    }

    v.push_back(2); // Modifies the original vector.

    cout << endl;
}

int main()
{
    vector<int> v;
    v.push_back(7);
    v.push_back(6);

    vector<int> &v2 = v; // v2 becomes another name (alias) for v.

    v2.push_back(5); // Modifies v because v2 and v refer to the same vector.

    printVec(v);  // v = {7, 6, 5, 2}
    printVec(v);  // v = {7, 6, 5, 2, 2}
    printVec(v2); // Same vector; v = {7, 6, 5, 2, 2, 2}
}