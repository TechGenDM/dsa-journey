// Problem: 2297D1 Add and Protect (easy version) (Codeforces) - https://codeforces.com/contest/2297/problem/D1
// Pattern: Math (gcd invariant)
// Idea: If n or m is 1 the sum can't change. Else the sum only moves in steps of g = gcd(n-1, m), so the answer is
//       the largest value <= n*(m-1) with the same remainder mod g as the starting sum.
// Time: O(n + log m) per test  Space: O(1)
// Solved: 2026-12-15 (Day 23)

#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n, m;
    cin >> n >> m;
    long long s0 = 0;
    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;
        s0 += x;
    }

    if (n == 1 || m == 1) {
        cout << s0 << "\n";
        return;
    }

    long long max_sum = n * (m - 1);
    long long g = std::gcd(n - 1, m);
    long long delta = (max_sum - s0) % g;
    if (delta < 0) delta += g;

    cout << max_sum - delta << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}