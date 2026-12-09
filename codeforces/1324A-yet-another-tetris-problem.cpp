// Problem: 1324A Yet Another Tetris Problem (Codeforces) - https://codeforces.com/problemset/problem/1324/A
// Pattern: Math (even/odd check)
// Idea: Adding 2s never changes parity, so the field clears only if all heights have the same parity.
// Time: O(n) per test  Space: O(n)
// Solved: 2026-12-09 (Day 17)

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int parity = a[0] % 2;
        bool possible = true;

        for (int i = 1; i < n; i++) {
            if (a[i] % 2 != parity) {
                possible = false;
                break;
            }
        }

        cout << (possible ? "YES" : "NO") << '\n';
    }

    return 0;
}