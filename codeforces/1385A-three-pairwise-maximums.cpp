// Problem: 1385A Three Pairwise Maximums (Codeforces) - https://codeforces.com/problemset/problem/1385/A
// Pattern: Sorting
// Idea: Sort x, y, z; the two largest must be equal, then answer is (smallest, smallest, largest).
// Time: O(1) per test  Space: O(1)
// Solved: 2026-12-17 (Day 25)

#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        vector<int> a(3);
        cin >> a[0] >> a[1] >> a[2];
        
        sort(a.begin(), a.end());

        if (a[1] != a[2]) {
            cout << "NO" << '\n';
        } else {
            cout << "YES" << '\n';
            cout << a[0] << " " << a[0] << " " << a[2] << '\n';
        }
    }

    cout << '\n';

    return 0;
}