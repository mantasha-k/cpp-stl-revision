#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Sorting a specific range of an array (ascending order)
    int a[]={11, 32, 4, 16, 7};

    for(int i=0;i<5;++i)
    {
        cout<<a[i]<<" ";
    }//11 32 4 16 7 
    cout<<endl;

    // sort(start_iterator, end_iterator) --> end is exclusive
    // Sorts elements from index 1 to 3
    sort(a+1,a+4);

    for(int i=0;i<5;++i)
    {
        cout<<a[i]<<" ";
    }//11 4 16 32 7 
    cout<<"\n\n";

//---------------------------------

    // Sorting a specific range of a vector (ascending order)
    vector <int> v={11, 32, 4, 16, 7};

    for(int i=0;i<5;++i)
    {
        cout<<v[i]<<" ";
    }//11 32 4 16 7 
    cout<<endl;

    // Sorts elements from index 1 to 3
    sort(v.begin()+1,v.begin()+4);

    for(int i=0;i<5;++i)
    {
        cout<<v[i]<<" ";
    }//11 4 16 32 7 
    cout<<"\n\n";

/////////////////////////////////////////////////////////

    // greater<int>() does not reverse the existing order
    // It sorts the entire array in descending order
    // greater<int>() --> custom comparator for descending order

    //a array was--->11 4 16 32 7 
    sort(a,a+5,greater<int>());

    for(int i=0;i<5;++i)
    {
        cout<<a[i]<<" ";
    }//32 16 11 7 4 
    cout<<endl;

//---------------------------------

    //v vector was--->11 4 16 32 7 
    sort(v.begin(),v.end(),greater<int>());

    for(int i=0;i<5;++i)
    {
        cout<<v[i]<<" ";
    }//32 16 11 7 4 

    return 0;
}