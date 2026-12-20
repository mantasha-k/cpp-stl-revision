//takes iterator as argu...can also take key in case of maps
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
    vector <int> v={10,20,30};

    printVec(v);

    v.erase(v.begin()+1);

    printVec(v);

}