#include <bits/stdc++.h>
using namespace std;

int main()
{
priority_queue<int> pq;

pq.push(10);
pq.push(30);
pq.push(20);

cout << pq.top()<<endl;  // 30

pq.pop();

cout << pq.top()<<endl;  // 20
cout<<endl;

/////

multiset<int> ms;

ms.insert(10);
ms.insert(30);
ms.insert(20);

cout << *ms.rbegin()<<endl;  // 30

auto it=ms.end();
it--;
ms.erase(it);
//ms.erase(prev(ms.end()));

cout << *ms.rbegin()<<endl;  // 20
cout<<endl;

////
//Important difference: Removing a specific element
multiset<int> ms1 = {10, 20, 20, 30, 30};
ms1.erase(20);//Both occurrences of 20 will be removed//{10, 30, 30}
ms1.erase(ms1.find(30));//This removes just one 30//{10, 30}

for(auto element:ms1)
cout<<element<<" ";

//In a priority_queue, you cannot directly remove a particular element. You can only remove the top element using pop().
}