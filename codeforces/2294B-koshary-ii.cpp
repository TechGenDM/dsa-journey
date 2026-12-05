// Problem: 2294B Koshary II (Codeforces, Round 1139 Div. 2 live contest) - https://codeforces.com/contest/2294/problem/B
// Pattern: Math
// Idea: The smallest reachable sum is 3k/2 and the largest is (5k+1)/2; answer YES if x lies in that range.
// Time: O(1) per test  Space: O(1)
// Solved: 2026-12-05 (Day 13)

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long x, k;
        cin >> x >> k;

        long long minSum = (3 * k) / 2;
        long long maxSum = ((5 * k) + 1) / 2;

        string ans = (minSum <= x && x <= maxSum) ? "YES" : "NO";

        cout << ans << endl;
    }

    return 0;
}
