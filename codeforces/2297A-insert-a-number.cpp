// Problem: 2297A Insert a Number (Codeforces) - https://codeforces.com/contest/2297/problem/A
// Pattern: Greedy
// Idea: Only two spots matter for x: first (every prefix max becomes max(mx, x)) or last (adds max(mx, x) once).
//       Keep running sums of prefix maxes for both cases and print the bigger one for each prefix.
// Time: O(n) per test  Space: O(1)
// Solved: 2026-12-15 (Day 23)

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, x;
    cin >> n >> x;

    long long mx = 0;
    long long sum = 0;
    long long startSum = 0;

    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;

        mx = max(mx, (long long)a);

        sum += mx;
        startSum += max(mx, (long long)x);

        long long beginning = x + startSum;
        long long ending = sum + max(mx, (long long)x);

        cout << max(beginning, ending) << " ";
    }

    cout << "\n";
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
