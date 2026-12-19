#include <bits/stdc++.h>
using namespace std;

int main()
{
    array<int, 5> arr = {10, 20, 30, 40, 50};

    // Accessing elements using the subscript operator.
    // Indexing starts from 0.
    cout << "Element at index 2: " << arr[2] << endl;

    // at() provides bounds checking.
    // Bounds checking means checking whether the index you're trying to access is within the valid range of the array.
    // Throws an out_of_range exception if the index is invalid.
    cout << "Element at index 3: " << arr.at(3) << endl;

    // Accessing the first element.
    cout << "First element: " << arr.front() << endl;

    // Accessing the last element.
    cout << "Last element: " << arr.back() << endl;

    return 0;
}

// Note: operator[], front() and back() do not perform bounds checking. Accessing an invalid element results in undefined behaviour.