//stored and printed acc to sorted order of keys(if keys are string then we call it lexicographical order)

//maps use red black trees for internal implementatn

//so insertion takes place on basis of comparison with other keys....if keys are string, then during insertion we must also consider s.size() or |s| factor while calculating tc

//so tc during insertion if key is a string---> O(|s|*logn)
#include <bits/stdc++.h>
using namespace std;

void print_map(map<int, string> &m)
{
    cout<<"Size of map is: "<<m.size()<<endl;//m.size()-->O(1)

    map<int, string> :: iterator it;
    for(it=m.begin(); it!=m.end(); it++)
    {
        cout<<(*it).first<<" "<<it->second<<endl;
    }

    cout<<endl;

    //or
    for(auto &pr : m)//O(n*logn)
    {
        cout<<pr.first<<" "<<pr.second<<endl; //O(logn)-->access
    }//loop runs n times
}

int main()
{
    map<int, string>m;

    //insert keys, values
    //(i)
    m[1]="abc";//O(logn)-->insertion
    m[5]="cdc";
    m[3]="acd";

    //(ii)
    m.insert({4, "afg"}); //O(logn)-->insertion
    //or
    //m.insert(make_pair(4, "afg"));

    //updating value of key 5; not duplication---> keys are always unique
    m[5]="cde";

    m[6]; //O(logn) //empty string got inserted

    print_map(m);

}


