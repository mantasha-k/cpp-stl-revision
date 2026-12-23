//Given N strings, print unique(a) strings in lexicographical(b) order with their frequency(c).
// Constraints:
// N <= 10^5
// |S| <= 100

//I/P:
// 8
// abc
// def
// abc
// ghj
// jkl
// ghj
// ghj
// abc

// O/P:
// abc  3
// def  1
// ghj  3
// jkl  1

#include <bits/stdc++.h>
using namespace std;

int main()
{
    map<string, int>m;

    int n;
    cin>>n;

    for (int i=0; i<n; ++i)
    {
        string s;
        cin>>s;

        m[s]++;//O(N*logN * |s|)---> O(10^5*log10^5 * 100)=O(10^7 * LOG10^5) =O(10^7 * 1.6 * 10^1)=O(10^8)
        //log10^5 base 2=approx 16.6096=1.6*10
        //or
        //m[s]=m[s]+1; //initially when no s was there, m[s]=0+1=1
    }

    //printing the map
    for(auto pr:m)
    {
        cout<<pr.first<<" "<<pr.second<<endl;
    }
}


/*
Approach 1: Without Maps (Nested Loops)
- Outer loop selects each string; inner loop traverses the entire array to count its frequency.
- Problem: When the same string appears again, the program doesn't automatically remember that it was already processed.
- We need an extra visited[] array to avoid recounting and printing duplicate strings.
- This makes the approach inefficient due to repeated comparisons.
Time Complexity: O(N^2*L), where L = maximum string length.


Approach 2: Using Vector + Sorting--->try kro
- Store all N strings in a vector.
- Sort the vector in lexicographical order.
- Identical strings become consecutive.
- Traverse the sorted vector and count consecutive occurrences to get each string's frequency.
- No separate visited[] array is required.
Time Complexity:
- Sorting: O(N log N * L)
- Counting: O(N * L)
Advantage: Valid alternative to maps; automatically gives lexicographical order.

Method 3: Using Array Hashing
- In normal hashing, arrays use integers as indices (freq[5]++).
- Here, keys are strings, so we cannot directly use strings as array indices (freq["abc"] is invalid).
- Custom string hashing is possible but requires additional logic and collision handling.
- Alternatively, unordered_map<string,int> can store string frequencies using hashing internally.
- However, unordered_map does not maintain lexicographical order.
Conclusion: Array hashing isn't directly suitable for strings; unordered_map is an alternative(but not when u want lexico. order too)
[unordered_map internally string ko hash function ki help se ek integer hash value mein convert karta hai.]


### If String Length (L) = 10⁵ instead of 100

- Map: O(N * L * log N) → Expensive for large strings because string comparisons take O(L).
- Vector + Sorting: O(N * L * log N) → Also expensive; same asymptotic complexity as map.
- Unordered_map: Average O(N*L) → Better on average because hashing avoids maintaining sorted order.

Important points:
- unordered_map does not maintain lexicographical order.
- If lexicographical order is required, keys need to be sorted separately.

- Processing string characters itself takes time, so large L increases the cost of every approach.
- Always consider both N (number of strings) and L (maximum string length) while analysing TC.

String length 10⁵ hone ka matlab ye nahi ki har string ko baar-baar process karna hi padega.
Agar total input characters hi bahut zyada hain, toh unhe read karne mein bhi time lagega.

Conclusion: For very large strings, unordered_map may be preferable when average-case performance matters and sorted output is not directly required. No approach eliminates the cost of processing the input characters.

*/