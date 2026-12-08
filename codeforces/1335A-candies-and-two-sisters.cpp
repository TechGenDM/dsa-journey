// Problem: 1335A Candies and Two Sisters (Codeforces) - https://codeforces.com/problemset/problem/1335/A
// Pattern: Math (counting splits)
// Idea: Alice needs strictly more than Betty, so Betty can take 1 to (n-1)/2 candies; print (n-1)/2.
// Time: O(1) per test  Space: O(1)
// Solved: 2026-12-08 (Day 16)
#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        cout << (n - 1) / 2 << endl;
    }

    return 0;
}