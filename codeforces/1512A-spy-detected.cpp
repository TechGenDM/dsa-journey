// Problem: 1512A Spy Detected! (Codeforces) - https://codeforces.com/problemset/problem/1512/A
// Pattern: Implementation
// Idea: The first three numbers tell which value is the normal one; print the 1-based index of the element that differs.
// Time: O(n)  Space: O(n)
// Solved: 2026-12-18 (Day 26)

#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int normal;
        if (a[0] == a[1] || a[0] == a[2]) {
            normal = a[0];
        } else {
            normal = a[1];
        } 

        for (int i = 0; i < n; i++) {
            if (a[i] != normal) {
                cout << i + 1 << '\n';
                break;
            }
        }
    }

    return 0;
}