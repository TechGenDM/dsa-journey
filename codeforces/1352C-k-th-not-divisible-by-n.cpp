// Problem: 1352C K-th Not Divisible by n (Codeforces) - https://codeforces.com/problemset/problem/1352/C
// Pattern: Math
// Idea: Every block of n-1 valid numbers skips one multiple of n, so the answer is k + (k-1)/(n-1).
// Time: O(1)  Space: O(1)
// Solved: 2026-11-29 (Day 7)
#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while(t--) {
        int n, k;
        cin >> n >> k;

        long long ans = k + (k - 1) / (n - 1);

        cout << ans << endl;
    }

    return 0;
}