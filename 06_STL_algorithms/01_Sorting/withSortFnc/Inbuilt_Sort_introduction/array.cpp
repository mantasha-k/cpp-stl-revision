#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;

    int a[n];

    for(int i=0; i<n; ++i)
    {
        cin>>a[i];
    }
    //let a[6]={4, 5, 2, 25, 7, 8}

    //sort(a,a+n);//full array-->2 4 5 7 8 25 
    sort(a+2,a+5);//[a[2],a[5])=[a[2], a[4]]-->2,25,7-->2,7,25---->4 5 2 7 25 8 

    for(int i=0;i<n;++i)
    {
        cout<<a[i]<<" ";
    }

    cout<<endl;
}