// Problem: 2297D1 Add and Protect (easy version) (Codeforces) - https://codeforces.com/contest/2297/problem/D1
// Pattern: Math (gcd invariant)
// Idea: The sum only moves in steps of g = gcd(n-1, m), so the answer is the largest value <= n*(m-1)
//       with the same remainder mod g as the starting sum.
// Time: O(n + log m) per test  Space: O(1)
// Solved: 2026-12-15 (Day 23)  Re-solved: 2026-12-16 (Day 24)

#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        long long n, m;
        cin >> n >> m;

        long long insum = 0;
        for (int i = 0; i < n; i++) {
            long long x;
            cin >> x;
            insum += x;
        }

        long long g = gcd(n - 1, m);
        long long maxSum = n * (m - 1);
        long long ans = maxSum - ((maxSum - insum) % g);

        cout << ans << '\n';
    }

    return 0;
}