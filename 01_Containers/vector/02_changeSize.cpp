#include <bits/stdc++.h>
using namespace std;

void printVec(vector <int> v)
{
    cout<<"size: "<<v.size()<<endl;

    for(int i=0; i<v.size(); ++i)
    {
        cout<<v[i]<<" ";
    }

    cout<<endl;
}

int main()
{
    vector <int> v(10);//size 10 declared
    v.push_back(7);//now size incremented to 11
    printVec(v);
}