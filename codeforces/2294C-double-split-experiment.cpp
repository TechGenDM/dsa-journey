// Problem: 2294C Double Split Experiment (Codeforces, Round 1139 Div. 2 upsolve) - https://codeforces.com/contest/2294/problem/C
// Pattern: Prefix sums (+ hashing)
// Idea: With x = P[i], y = P[j], S = total, the condition becomes x(S+1) = y(x+1); for each i count j>i with P[j] = x(S+1)/(x+1) in a map (x = -1 needs S = -1, then every j works).
// Time: O(n log n)  Space: O(n)
// Solved: 2026-12-06 (Day 14)
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> P(n + 1, 0);
        for (int i = 1; i <= n; i++) {
            long long a;
            cin >> a;
            P[i] = P[i - 1] + a;
        }
        long long S = P[n];

        map<long long, long long> cnt;  // counts P[j] for j in (i, n-1]
        long long ans = 0;

        for (int i = n - 2; i >= 1; i--) {
            cnt[P[i + 1]]++;
            long long x = P[i];

            if (x == -1) {
                if (S == -1) ans += (n - 1 - i);  // every j works
            } else {
                long long num = x * (S + 1);
                if (num % (x + 1) == 0) {
                    auto it = cnt.find(num / (x + 1));
                    if (it != cnt.end()) ans += it->second;
                }
            }
        }
        cout << ans << "\n";
    }
    return 0;
}

