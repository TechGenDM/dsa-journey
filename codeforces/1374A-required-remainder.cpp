// Problem: 1374A Required Remainder (Codeforces) - https://codeforces.com/problemset/problem/1374/A
// Pattern: Math
// Idea: Largest k <= n with k % x == y: step down from n by (n - y) % x.
// Time: O(1) per test  Space: O(1)
// Solved: 2026-12-11 (Day 19)
#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        int x, y, n;
        cin >> x >> y >> n;

        int k = n - ((n - y) % x);

        cout << k << endl;
    }

    return 0;
}