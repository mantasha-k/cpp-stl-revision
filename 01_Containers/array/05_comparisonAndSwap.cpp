#include <bits/stdc++.h>
using namespace std;

int main()
{
    array<int, 4> arr1 = {10, 20, 30, 40};
    array<int, 4> arr2 = {10, 20, 30, 40};
    array<int, 4> arr3 = {5, 15, 25, 35};

    // Comparing two arrays using the equality operator.
    // Returns true if both arrays contain equal elements
    // at corresponding positions.
    cout << "arr1 == arr2: " << (arr1 == arr2) << endl;

    // Comparing arrays using the inequality operator.
    cout << "arr1 != arr3: " << (arr1 != arr3) << endl;

    // Lexicographical comparison.
    // Compares elements from left to right.
    cout << "arr1 < arr3: " << (arr1 < arr3) << endl;

    // Swapping the contents of two arrays.
    // Both arrays must have the same type and size.
    arr1.swap(arr3);

    cout << "\nAfter swapping:" << endl;

    cout << "arr1: ";
    for (int x : arr1)
        cout << x << " ";

    cout << "\narr3: ";
    for (int x : arr3)
        cout << x << " ";

    cout << endl;

    // fill() assigns the same value to every element.
    arr2.fill(100);

    cout << "\nAfter fill() on arr2: ";
    for (int x : arr2)
        cout << x << " ";

    cout << endl;

    return 0;
}