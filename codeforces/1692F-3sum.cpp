// Problem: 1692F 3SUM (Codeforces, Round 799 Div. 4 practice) - https://codeforces.com/contest/1692/problem/F
// Pattern: Math (last digits)
// Idea: Only last digits matter, so keep at most 3 numbers per last digit (max 30) and brute-force all triples for a sum ending in 3.
// Time: O(n + 30^3) per test  Space: O(1)
// Solved: 2026-12-13 (Day 21)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int cnt[10] = {};

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            cnt[x % 10]++;
        }

        vector<int> v;

        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < min(cnt[i], 3); j++) {
                v.push_back(i);
            }
        }

        int m = v.size();
        bool found = false;

        for (int i = 0; i < m; i++) {
            for (int j = i + 1; j < m; j++) {
                for (int k = j + 1; k < m; k++) {

                    if ((v[i] + v[j] + v[k]) % 10 == 3) {
                        found = true;
                    }
                }
            }
        }

        cout << (found ? "YES" : "NO") << '\n';
    }

    return 0;
}