#include <bits/stdc++.h>
using namespace std;

int main()
{
    array<int, 5> arr = {10, 20, 30, 40, 50};

    // Returns the total number of elements.
    cout << "Size: " << arr.size() << endl;

    // Returns the maximum number of elements the array can hold.
    // For std::array, this is the same as its fixed size.
    cout << "Max size: " << arr.max_size() << endl;

    // Checks whether the array is empty.
    cout << "Is empty? " << arr.empty() << endl;

    // std::array has a fixed size.
    // We can modify its elements but cannot change its size.

    return 0;
}