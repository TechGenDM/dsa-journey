// Problem: 1367A Short Substrings (Codeforces) - https://codeforces.com/problemset/problem/1367/A
// Pattern: Strings
// Idea: b is all length-2 substrings of a glued together; take b[0], then every second char b[1], b[3], ...
// Time: O(|b|) per test  Space: O(|b|)
// Solved: 2026-12-11 (Day 19)
#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        string b;
        cin >> b;
        
        string ans = "";

        ans += b[0];

        for (int i = 1; i < b.length(); i += 2) {
            ans += b[i];
        }

        cout << ans << endl;
    }

    return 0;
}