#include <bits/stdc++.h>
using namespace std;

// Function to print a 1D vector
void printVec(vector<int> &v)
{
    cout << "size: " << v.size() << endl;

    for(int i = 0; i < v.size(); ++i)
    {
        cout << v[i] << " ";
    }
    cout << endl;
}

int main()
{
    int N;
    cin >> N;

    vector<vector<int>> v;  // Creates an empty 2D vector

    for(int i = 0; i < N; ++i)
    {
        int n;
        cin >> n;

        vector<int> temp;  // Creates a temporary 1D vector for each row

        for(int j = 0; j < n; ++j)
        {
            int x;
            cin >> x;

            temp.push_back(x);  // Inserts the input element into the temporary vector
        }

        v.push_back(temp);  // Inserts the entire temporary vector as a row into the 2D vector
    }

    // Printing the 2D vector row by row
    for(int i = 0; i < v.size(); ++i)
    {
        printVec(v[i]);
    }

    cout << v[0][1];
}