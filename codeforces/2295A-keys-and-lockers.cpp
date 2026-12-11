// Problem: 2295A Keys and Lockers (Codeforces, Round 1140 Div. 3 live contest) - https://codeforces.com/contest/2295/problem/A
// Pattern: Math
// Idea: Print the smallest number whose remainder mod 3 is not 2; if every number leaves remainder 2, print -1.
// Time: O(n) per test  Space: O(1)
// Solved: 2026-12-11 (Day 19)

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int ans = INT_MAX;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            if (x % 3 != 2) {
                ans = min(ans, x);
            }
        }

        cout << (ans == INT_MAX ? -1 : ans) << endl;
    }

    return 0;
}