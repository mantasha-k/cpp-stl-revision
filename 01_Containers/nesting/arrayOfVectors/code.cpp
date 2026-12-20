#include <bits/stdc++.h>
using namespace std;

void printVec(vector <int> &v)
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
    int N;
    cin>>N;

    vector <int> v[N];
    //just like ek array ko declare krne ka syntax--> datatype array_name[size];

    for(int i=0;i<N;++i)
    {
        int n;
        cin>>n;

        for(int j=0; j<n; ++j)
        {
            int x;
            cin>>x;

            v[i].push_back(x);

        }
    }

    //printing each vector
    for(int i=0; i<N; ++i)
    {
        printVec(v[i]); //kyuki ek vector pass krna hai printVec ko

    }

    cout<<v[0][0]<<endl;
    cout<<v[1][0]<<endl;
    cout<<v[2][0]<<endl;
}

//v is array of vectors
//v[i] is a vector

