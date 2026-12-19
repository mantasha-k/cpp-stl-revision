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
    vector <int> v;
    int n;
    cout<<"Enter final size: ";
    cin>>n;

    for(int i=0; i<n; i++)
    {
        int x;
        cout<<"Enter element at position "<<i<<" ";
        cin>>x;

        printVec(v);
        v.push_back(x);
    }

    cout<<"\n";
    cout<<"Final: \n";
    printVec(v);

}
   