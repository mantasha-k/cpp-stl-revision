//it is similar container as vector, both being dynamic in nature

//only diff is that it gives us front operations as well

//we had to use .insert() in vector which was very costly in terms of tc [O(n) for insertion at beg, middle; O(1) for insertion at end]

//and list me emplace/push ke almost saare cases me O(1) hoti h tc

//what (implemented by) what
//- vector → Dynamic Array
//- list → Doubly Linked List (DLL)

//rest fncs similar to vector

//push vs emplace-->push inserts an existing object, whereas emplace constructs an object in place
/*
eg
vector<pair<int, string>> v;

// push
v.push_back(make_pair(1, "Tasha"));

// emplace
v.emplace_back(2, "Hello");
*/
#include <bits/stdc++.h>
using namespace std;

void print_list(list<int> ls)
{
    cout<<"Size: "<<ls.size()<<endl;

    for(auto element : ls)
    {
        cout<<element<<" ";
    }
    cout<<"\n";
}

int main()
{
    list <int> ls;

    ls.push_back(2);//{2}
    print_list(ls);
    cout<<endl;

    ls.emplace_back(3);//{2,3}
    print_list(ls);
    cout<<endl;

    ls.push_front(5);//{5,2,3}
    print_list(ls);
    cout<<endl;

    ls.emplace_front(6);//{6,5,2,3}
    print_list(ls);
    cout<<endl;

}