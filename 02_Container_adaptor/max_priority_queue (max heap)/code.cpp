//element having largest value stays at top

//A max priority queue (priority_queue in C++) is an abstract data type (ADT)
//However, internally, it is generally implemented using a Binary Heap, which is a complete binary tree.

//size, swap, empty fcs same as others

//push, top, pop main fncs
#include <bits/stdc++.h>
using namespace std;

void print_queue(priority_queue <int> q)//synatx equal to--> priority_queue<int, vector<int>, less<int>> pq;
{
while(!q.empty())
    {
        cout<<q.top()<<endl;
        q.pop();
    }
    cout<<endl;
}


int main()
{
    priority_queue <int> pq;

    pq.push(5);//{5} //O(logn)
    pq.push(2);//{5,2}
    pq.push(8);//{8,5,2}
    pq.push(10);//{10,8,5,2}

    cout<<pq.top()<<endl;//10 //O(1)

    pq.pop();//{8,5,2} //O(logn)

    cout<<pq.top()<<endl;//8

    cout<<"\n";

    print_queue(pq);//{8,5,2}

}