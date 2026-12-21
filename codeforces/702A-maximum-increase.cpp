// Problem: 702A Maximum Increase (Codeforces) - https://codeforces.com/problemset/problem/702/A
// Pattern: Sliding window
// Idea: Grow a window while each element is bigger than the one before; when it isn't, restart the window there. Answer is the longest window.
// Time: O(n)  Space: O(n)
// Solved: 2026-12-21 (Day 29)

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    int l = 0, ans = 1;
    for (int r = 1; r < n; r++) {
        if (a[r] <= a[r - 1]) {
            l = r; \
        }
        ans = max(ans, r - l + 1);
    }

    cout << ans << "\n";
    return 0;
}