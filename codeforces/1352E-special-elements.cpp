// Problem: 1352E Special Elements (Codeforces) - https://codeforces.com/problemset/problem/1352/E
// Pattern: Hashing
// Idea: Count each value, then try every subarray (length >= 2) sum up to n and add and clear its count.
// Time: O(n^2)  Space: O(n)
// Solved: 2026-11-29 (Day 7)
#include <iostream>
#include <vector>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n), cnt(n + 1, 0);
    for (int &x : a) {
        cin >> x;
        cnt[x]++;
    }

    int ans = 0;
    for (int l = 0; l < n; ++l) {
        int sum = a[l];
        for (int r = l + 1; r < n; ++r) {
            sum += a[r];
            if (sum > n) break;
            ans += cnt[sum];
            cnt[sum] = 0;
        }
    }
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}