#include <bits/stdc++.h>
using namespace std;

void print(multiset <string> &s)
{
    // for(string value : s)
    // {
    //     cout<<value<<endl;
    // }

    for(auto it=s.begin(); it!=s.end();++it)
    {
        cout<<(*it)<<endl;
    }
}

int main()
{
    multiset <string> s;
    s.insert("abc");
    s.insert("zsdf");
    s.insert("bcd");
    s.insert("abc");

    print(s);
    cout<<endl;

    auto it=s.find("abc"); //phle wale "abc" ka iterator return krega 
    if(it!=s.end())
    {
        //only phla wala abc erased
        s.erase(it);//iterator se .erase() wale me iterator toh kisi ek(phle wala) ko hi point krega, toh bs whi erase hua
    }

    print(s);

}