// Problem: 1692A Marathon (Codeforces, Round 799 Div. 4 practice) - https://codeforces.com/contest/1692/problem/A
// Pattern: Implementation
// Idea: Count how many of b, c, d are bigger than Timur's distance a.
// Time: O(1) per test  Space: O(1)
// Solved: 2026-12-12 (Day 20)
#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;

        int ans = 0;

        if (b > a) {
            ans++;
        }
        if (c > a) {
            ans++;
        } 
        if (d > a) {
            ans++;
        }

        cout << ans << endl;
    }

    return 0;
}