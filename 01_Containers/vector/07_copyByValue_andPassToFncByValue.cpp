#include <bits/stdc++.h>
using namespace std;

// A copy of the original vector is passed to the function.
void printVec(vector <int> v)// pass by value-1
{
    cout<<"size: "<<v.size()<<endl;

    for(int i=0; i<v.size(); ++i)
    {
        cout<<v[i]<<" ";
    }

    v.push_back(2);// Modifies only the local copy, not the original vector.
    cout<<endl;
}

int main()
{
    vector <int> v;
    v.push_back(7);
    v.push_back(6);

    vector <int> v2=v;// pass by value-2
    // Creates an independent copy of v.

    v2.push_back(5);

    printVec(v); // A copy of v is passed to the function.
    printVec(v); // Again, a fresh copy of v is passed.
    printVec(v2); // A copy of v2 is passed.
}