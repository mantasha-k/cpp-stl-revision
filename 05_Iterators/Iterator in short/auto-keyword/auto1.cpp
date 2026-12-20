#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector <pair<int,int>> v_p={{1,2}, {2,3}};

    //1-thru iterator
    vector <pair<int,int>>:: iterator it;
    for(it=v_p.begin(); it!=v_p.end();++it)
    {
        cout<<(*it).first<<" "<<(*it).second<<endl;
        //or
        //cout<<it->first<<" "<<it->second<<endl;
    }
    cout<<endl;

    //2-thru range based loop
    for(pair<int,int> &value : v_p)
    {
        cout<<value.first<<" "<<value.second<<endl;
    }
    cout<<endl;

    //3-thru range based loop + further simplified by auto keyword
    for(auto &value : v_p)
    {
        cout<<value.first<<" "<<value.second<<endl;
    }

}