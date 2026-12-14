// Problem: 2293B Divisibility and XOR (Codeforces) - https://codeforces.com/contest/2293/problem/B
// Pattern: Constructive
// Idea: NO if k > n+1. Else build 1, 3, 6, 12, ... (XOR of these is a power of two), then add 2^n ^ 2^(m-2)
//       so the total XOR is 2^n; m is k, or k+1 when the parity check needs it. k = 1 and k = 2 handled apart.
// Time: O(k) per test  Space: O(k)
// Solved: 2026-12-14 (Day 22)

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        if (k > n + 1) {
            cout << "NO\n";
            continue;
        }

        if (k == 1) {
            cout << "YES\n";
            cout << 1 << "\n";
            cout << (1LL << n) << "\n";
            continue;
        }

        if (k == 2) {
            cout << "YES\n";
            cout << 2 << "\n";
            cout << 1 << " " << ((1LL << n) ^ 1LL) << "\n";
            continue;
        }

        int m = k;

        if ((n - m + 3) % 2 != 0) {
            m++;
        }

        vector<long long> a = {1, 3};

        while (a.size() < m - 1) {
            a.push_back(a.back() * 2);
        }

        long long last = (1LL << n) ^ (1LL << (m - 2));

        a.push_back(last);

        cout << "YES\n";
        cout << m << "\n";

        for (long long x : a) {
            cout << x << " ";
        }

        cout << "\n";
    }

    return 0;
}