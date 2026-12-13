// Problem: 1692E Binary Deque (Codeforces, Round 799 Div. 4 practice) - https://codeforces.com/contest/1692/problem/E
// Pattern: Sliding window
// Idea: Find the longest subarray with sum exactly s using a sliding window; answer is n minus its length, or -1 if none.
// Time: O(n) per test  Space: O(n)
// Solved: 2026-12-13 (Day 21)
#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        int n, s;
        cin >> n >> s;

        vector<int> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int left = 0;
        int sum = 0;
        int best = -1;

        for (int right = 0; right < n; right++) {
            sum += a[right];
            while (sum > s) {
                sum -= a[left];
                left++;
            }

            if (sum == s) {
                best = max(best, right - left + 1);
            }

        }

        if (best == -1) {
            cout << -1 << '\n';
        } else {
            cout << n - best << '\n';
        }
    }

    return 0;
}