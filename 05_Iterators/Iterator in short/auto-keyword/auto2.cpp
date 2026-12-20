#include <bits/stdc++.h>
using namespace std;

int main()
{
    auto a=1;
    cout<<"Data type of "<<a<<" is "<<typeid(a).name()<<endl;//typeid() finds out the type, and .name() retrieves its name.

    auto b=1.5;
    cout<<"Data type of "<<b<<" is "<<typeid(b).name()<<endl;

    auto c=1.0;
    cout<<"Data type of "<<c<<" is "<<typeid(c).name()<<endl;

    auto d=1.5f;
    cout<<"Data type of "<<d<<" is "<<typeid(d).name()<<endl;
}