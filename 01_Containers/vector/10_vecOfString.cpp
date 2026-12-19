#include <bits/stdc++.h>
using namespace std;

void printVec(vector <string> v)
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
    vector <string> v;
    int n;
    cin>>n;

    // Clear the leftover newline character after reading 'n'
    cin.ignore();

    for(int i=0; i<n; ++i)
    {
        string s;
        //cin>>s;
        getline(cin, s); //space ke saath input le skta hai until u press enter after every input

        v.push_back(s);
    }

    printVec(v);
}

