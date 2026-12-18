// Problem: 1520A Do Not Be Distracted! (Codeforces) - https://codeforces.com/problemset/problem/1520/A
// Pattern: Hashing (seen[26] array)
// Idea: Walk the string; at the start of each new block of letters, if that letter was already seen before, the answer is NO.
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

        string s;
        cin >> s;

        bool seen[26] = {false};

        bool ok = true;
        for (int i = 0; i < n; i++) {
            if (i == 0 || s[i] != s[i-1]) {
                if (seen[s[i] - 'A']) {
                    ok = false;
                    break;
                }
                seen[s[i] - 'A'] = true;
            }
        }

        cout << (ok ? "YES" : "NO") << "\n";
    }

    return 0;
}