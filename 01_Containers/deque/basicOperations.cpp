//container similar to vector and list
#include <bits/stdc++.h>
using namespace std;

void print_deque(deque<int> dq)
{
    cout<<"Size: "<<dq.size()<<endl;

    for(auto element : dq)
    {
        cout<<element<<" ";
    }
    cout<<"\n";
}

int main()
{
    deque <int> dq;

    dq.push_back(2);
    print_deque(dq);//{2}
    cout<<endl;

    dq.emplace_back(3);
    print_deque(dq);//{2,3}
    cout<<endl;

    dq.push_front(5);
    print_deque(dq);//{5,2,3}
    cout<<endl;

    dq.emplace_front(6);
    print_deque(dq);//{6,5,2,3}
    cout<<endl;

    dq.pop_back();
    print_deque(dq);//{6,5,2}
    cout<<endl;

    dq.pop_front();
    print_deque(dq);//{5,2}
    cout<<endl;

    cout<<dq.back();//2
    cout<<endl;

    cout<<dq.front();//5
    cout<<endl;

}