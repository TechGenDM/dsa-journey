// Problem: 41A Translation (Codeforces) - https://codeforces.com/problemset/problem/41/A
// Pattern: Strings (reverse and compare)
// Idea: Reverse the first word and check if it equals the second word.
// Time: O(n)  Space: O(n)
// Solved: 2026-12-04 (Day 12)
#include <bits/stdc++.h>
using namespace std;

int main () {
    string s, t;
    cin >> s >> t;

    reverse(s.begin(), s.end());

    if (s == t) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}