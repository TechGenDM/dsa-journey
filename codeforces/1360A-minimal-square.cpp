// Problem: 1360A Minimal Square (Codeforces) - https://codeforces.com/problemset/problem/1360/A
// Pattern: Math
// Idea: Place both rectangles side by side along the short side; square side = max(2*short, long), answer is side squared.
// Time: O(1) per test  Space: O(1)
// Solved: 2026-12-10 (Day 18)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a, b;
        cin >> a >> b;

        int side = max(2 * min(a, b), max(a, b));
        int ans = side * side;

        cout << ans << '\n';
    }

    return 0;
}