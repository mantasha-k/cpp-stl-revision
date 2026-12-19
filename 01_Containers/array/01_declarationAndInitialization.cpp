#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Declaring a std::array of 5 integers.
    // The size of std::array is fixed at compile time.
    array<int, 5> arr1 = {10, 20, 30, 40, 50};

    //Partial ini
    // Initialising an array without specifying all elements.
    // Remaining elements are initialised to zero.
    array<int, 5> arr2 = {1, 2};

    // Initialising all elements to zero.
    array<int, 5> arr3 = {};

    //range-based or for-each loop
    cout << "arr1: ";
    for (int x : arr1)
        cout << x << " ";

    cout << "\narr2: ";
    for (int x : arr2)
        cout << x << " ";

    cout << "\narr3: ";
    for (int x : arr3)
        cout << x << " ";

    return 0;
}