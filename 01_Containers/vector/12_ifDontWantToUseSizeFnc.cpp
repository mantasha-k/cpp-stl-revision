#include <bits/stdc++.h>
using namespace std;

//declare n globally
int n;

void printVec(vector <int> v)
{
    //cout<<"size: "<<v.size()<<endl;

    //for(int i=0; i<v.size(); ++i)
    for(int i=0; i<n; ++i)//now u can use here
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

int main()
{
    vector <int> v;
    //int n;
    cin>>n;

    for(int i=0; i<n; i++)
    {
        int x;
        cin>>x;

        v.push_back(x);
    }

    printVec(v);

}
   