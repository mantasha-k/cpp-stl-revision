#include <bits/stdc++.h>
using namespace std;

void printVec(vector <int> v)
{
    cout<<"size: "<<v.size()<<endl;

    for(int i=0; i<v.size(); ++i)//v.size() TC=O(1)
    {
        cout<<v[i]<<" ";
    }

    cout<<endl;
}

int main()
{
    vector <int> v;
    v.push_back(7);//append at end(thatswhy "back"), TC=O(1)...same jaise array me element dalne ki TC o(1) hoti h
    printVec(v);
}