#include <bits/stdc++.h>
using namespace std;

void print_queue2(priority_queue <int, vector<int>, greater<int>> q)//syntax--> priority_queue < data_type, container, comparator > name;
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
    priority_queue <int, vector<int>, greater<int>> pq_min;
    pq_min.push(5);//{5}
    pq_min.push(2);//{2,5}
    pq_min.push(8);//{2,5,8}
    pq_min.push(10);//{2,5,8,10}

    cout<<pq_min.top()<<endl;//2

    cout<<"\n";

    print_queue2(pq_min);//{2,5,8,10}
}