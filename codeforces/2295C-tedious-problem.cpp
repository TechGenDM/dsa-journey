// Problem: 2295C Tedious Problem (Codeforces, Round 1140 Div. 3 live contest) - https://codeforces.com/contest/2295/problem/C
// Pattern: Greedy
// Idea: For each a[i], pick the smallest of a[i], a[i]+x, a[i]*x that is still >= the previous value; if none works, print -1.
// Time: O(n) per test  Space: O(n)
// Solved: 2026-12-11 (Day 19)

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        long long x;
        cin >> n >> x;

        vector<long long> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        long long prev = 0;
        string ans = "";
        bool possible = true;

        for (int i = 0; i < n; i++) {
            long long best = LLONG_MAX;
            char op = '?';

            if (a[i] >= prev && a[i] < best) {
                best = a[i];
                op = '-';
            }

            if (a[i] + x >= prev && a[i] + x < best) {
                best = a[i] + x;
                op = '+';
            }

            if (a[i] * x >= prev && a[i] * x < best) {
                best = a[i] * x;
                op = '*';
            }

            if (best == LLONG_MAX) {
                possible = false;
                break;
            }

            prev = best;
            ans += op;
        }

        cout << (possible ? ans : "-1") << '\n';
    }

    return 0;
}