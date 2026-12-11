// Problem: 2295D Big Jumps (Codeforces, Round 1140 Div. 3 live contest) - https://codeforces.com/contest/2295/problem/D
// Pattern: Implementation
// Idea: Remember the last horizontal and last vertical move; when a move reverses its axis's last direction, add the moves since the last move on the other axis.
// Time: O(n) per test  Space: O(n)
// Solved: 2026-12-11 (Day 19)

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

        int lastH = -1, lastV = -1;
        char lastHDir = '?', lastVDir = '?';

        long long ans = 0;

        for (int i = 0; i < n; i++) {

            if (s[i] == 'L' || s[i] == 'R') {

                if (lastHDir != '?' && s[i] != lastHDir) {
                    ans += i - lastV - 1;
                }

                lastH = i;
                lastHDir = s[i];

            } else {

                if (lastVDir != '?' && s[i] != lastVDir) {
                    ans += i - lastH - 1;
                }

                lastV = i;
                lastVDir = s[i];
            }
        }

        cout << ans << '\n';
    }

    return 0;
}