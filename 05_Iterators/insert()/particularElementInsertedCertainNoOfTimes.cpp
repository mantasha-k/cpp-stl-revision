#include <bits/stdc++.h>
using namespace std;

void printVec(vector <int> v)
{
    cout<<"Size: "<<v.size()<<endl;

    for(auto element :v)
    {
        cout<<element<<" ";
    }
    cout<<"\n";
}

int main()
{
    vector <int> v={10, 20, 12, 23, 35};
    printVec(v);

    v.insert(v.begin()+2, 3, 7);//(iterator, no_of_times_to_insert, element_to_insert)
    printVec(v);
}