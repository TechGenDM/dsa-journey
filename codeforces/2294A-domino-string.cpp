// Problem: 2294A Domino String (Codeforces, Round 1139 Div. 2 live contest) - https://codeforces.com/contest/2294/problem/A
// Pattern: Strings
// Idea: Count how many characters from the start match s[0], stopping at the first different one.
// Time: O(n) per test  Space: O(n)
// Solved: 2026-12-05 (Day 13)

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        string s;
        cin >> s;

        int cnt = 1;

        for (int i = 1; i < n; i++) {
            if (s[i] == s[0]) {
                cnt++;
            }
            else {
                break;
            }
        }

        cout << cnt << endl;
    }

    return 0;
}
