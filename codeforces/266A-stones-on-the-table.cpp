// Problem: 266A Stones on the Table (Codeforces) - https://codeforces.com/problemset/problem/266/A
// Pattern: Strings
// Idea: Count positions where a stone has the same color as the one before it; each must be removed.
// Time: O(n)  Space: O(n)
// Solved: 2026-11-30 (Day 8)

#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;

    string s;
    cin >> s;

    int count = 0;

    for (int i = 1; i < n; i++) {
        if (s[i] == s[i - 1]) {
            count++;
        }
    }

    cout << count << endl;

    return 0;
}