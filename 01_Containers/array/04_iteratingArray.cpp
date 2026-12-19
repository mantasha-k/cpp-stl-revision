#include <bits/stdc++.h>
using namespace std;

int main()
{
    array<int, 5> arr = {10, 20, 30, 40, 50};

    // Iterating using a traditional for loop.
    cout << "Using for loop: ";
    for (int i = 0; i < arr.size(); ++i)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    // Iterating using a range-based for loop.
    // x takes the value of each element.
    cout << "Using range-based for loop: ";
    for (int x : arr)
    {
        cout << x << " ";
    }

    cout << endl;

    // Iterating using iterators.
    // begin() points to the first element.
    // end() points just past the last element.
    cout << "Using iterators: ";
    array<int, 5>::iterator it;
    //for (auto it = arr.begin(); it != arr.end(); ++it)
    for (it = arr.begin(); it != arr.end(); ++it)
    {
        cout << *it << " ";
    }

    cout << endl;

    // Reverse iteration using reverse iterators.
    cout << "Reverse iteration: ";
    for (auto it = arr.rbegin(); it != arr.rend(); ++it)
    {
        cout << *it << " ";
    }

    cout << endl;

    return 0;
}