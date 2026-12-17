// Problem: 1409A Yet Another Two Integers Problem (Codeforces) - https://codeforces.com/problemset/problem/1409/A
// Pattern: Math (ceil division)
// Idea: Each move changes a by up to 10, so the answer is ceil(|a - b| / 10) = (d + 9) / 10.
// Time: O(1) per test  Space: O(1)
// Solved: 2026-12-17 (Day 25)

#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        int a, b;
        cin >> a >> b;

        int d = abs(a - b);
        cout << (d + 9) / 10 << '\n';
    }

    return 0;
}