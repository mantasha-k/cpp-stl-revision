//forward_list is a singly linked list provided by STL. It allows traversal in only the forward direction.

#include <bits/stdc++.h>
using namespace std;

void print_fwd_list(forward_list<int> fl)
{
    //cout<<"Size: "<<fl.size()<<endl; //ye fnc isme nhi hota
    for (int x : fl) {
        cout << x << " ";
    }
    cout<<endl;
}

int main() {

    // Declaration
    forward_list<int> fl = {10, 20, 30, 40};

    // 1. Traversal
    for (int x : fl) {
        cout << x << " ";
    }//10 20 30 40 
    cout << endl;

    // 2. push_front() - Insert at beginning
    fl.push_front(5);
    print_fwd_list(fl);//5 10 20 30 40 

    // 3. pop_front() - Delete first element
    fl.pop_front();
    print_fwd_list(fl);//10 20 30 40 

    // 4. insert_after() - Insert after a given position
    auto it = fl.begin();//it is at 10
    fl.insert_after(it, 7);
    print_fwd_list(fl);//10 7 20 30 40

    // 5. emplace_after() - Construct element after a position
    fl.emplace_after(it, 31);//it is at 10
    print_fwd_list(fl);//10 31 7 20 30 40 

    // 6. erase_after() - Delete element after a position
    fl.erase_after(it);
    print_fwd_list(fl);//10 7 20 30 40 

    // 7. front() - Access first element
    cout << "Front: " << fl.front() << endl;

    // 8. empty() - Check if list is empty
    cout << "Empty: " << fl.empty() << endl;

    //------------------------------------------------
    fl.emplace_after(it, 7);
    fl.emplace_after(it, 7);
    print_fwd_list(fl);//10 7 7 7 20 30 40 

    // 9. remove() - Remove all occurrences of a value
    fl.remove(7);
    print_fwd_list(fl);//10 20 30 40 
    //------------------------------------------------


    // 10. reverse() - Reverse the list
    fl.reverse();
    print_fwd_list(fl);//40 30 20 10 

    cout<<(*it)<<endl;//it is at 40 now--->WHY NOT???
    //The important point is: reverse() changes the order of elements, but it does not change which element an existing iterator points to.
    //so it still points to 10
    //------------------------------------------------------------


    auto it2 = fl.begin();//now it2 will point to 40
    fl.emplace_after(it2, 7);
    print_fwd_list(fl);//40 7 30 20 10 


    // 11. sort() - Sort the list
    fl.sort();
    print_fwd_list(fl);//7 10 20 30 40 
    //-------------------------------------------------------------

    auto it3 = fl.begin();//points to 7
    fl.emplace_after(it3, 7);
    print_fwd_list(fl);//7 7 10 20 30 40 

    // 12. unique() - Remove consecutive duplicate elements
    fl.unique();
    print_fwd_list(fl);//7 10 20 30 40 
    //--------------------------------------------------------------

    // 13. clear() - Delete all elements
    fl.clear();
    print_fwd_list(fl);//blank line

    return 0;
}
