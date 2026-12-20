#include <bits/stdc++.h>
using namespace std;

void printVec(vector <int> v)
{
    //cout<<"Size: "<<v.size()<<endl;

    for(auto element :v)
    {
        cout<<element<<" ";
    }
    cout<<"\n";
}

int main()
{
    vector <int> v_a={7,31};
    vector <int> v_b={17,13};

    printVec(v_a);
    printVec(v_b);

    v_a.swap(v_b);

    printVec(v_a);
    printVec(v_b);
}