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

    //all occurances of abc erased
    s.erase("abc");//.erase() me value dalne se bhi interanally wo phle iterator ko hi find krta h, and tb tk find krte rhta h jbtk uss value ke corres iterator milna khtm n ho jaye

    print(s);

}