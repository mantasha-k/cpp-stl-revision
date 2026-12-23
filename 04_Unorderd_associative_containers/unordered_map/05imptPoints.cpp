//1. unordered_map → Uses Hash Table.
// - A hash value is generated for each key.
// - Keys are not stored in sorted order.


//2. Insertion: m[key] = value 
//Access: m[key] 
//Find: m.find(key) 
//Erase using iterator  
//sbka avg tc=O(1)
// - Due to hash collisions, operations can take longer.
// - Worst-case complexity can be O(n).
// - For normal use, average O(1) is generally expected.
// - No need to understand the internal working of Hash Tables just to use unordered_map.


/*3. - Use map when sorted order of keys matters.

- Use unordered_map when:
  - Only key-value storage is required.
  - Frequency counting is required.
  - Sorted order does not matter.
  - Better average-case time complexity is preferred.*/

  
/*
4. unordered_map:
- Requires a hash function for the key datatype.
- Built-in hash support exists for common types such as:
  - int, long long, float, double, string, etc.
- Does not directly support pair, vector, set, etc. as keys because a standard hash function is not provided for these types.
-agar complex datatype key me dalna h toh apna khud ka hash fnc define krna pdega

maps:
- Requires keys to be comparable (ordering).
- Supports complex datatypes such as:
  - pair
  - vector
  - string
  - Other comparable datatypes.
*/
 
#include <bits/stdc++.h>
using namespace std;


int main()
{
    //unordered_map <pair<int,int>, string> m; //compilation error
    map <pair<int,int>, string> u_m; //any complex datatype is allowed as key
   
}