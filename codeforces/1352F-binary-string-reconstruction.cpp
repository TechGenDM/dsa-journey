// Problem: 1352F Binary String Reconstruction (Codeforces) - https://codeforces.com/problemset/problem/1352/F
// Pattern: Constructive
// Idea: Build n0+1 zeros, then n2+1 ones (one 01 pair), then alternate 0/1 for the remaining n1-1 pairs.
// Time: O(n0 + n1 + n2)  Space: O(n0 + n1 + n2)
// Solved: 2026-11-29 (Day 7)
#include <iostream>
#include <string>
using namespace std;

void solve() {
    int n0, n1, n2;
    cin >> n0 >> n1 >> n2;

    if (n1 == 0) {
        if (n0 > 0) cout << string(n0 + 1, '0') << '\n';
        else cout << string(n2 + 1, '1') << '\n';
        return;
    }

    string res(n0 + 1, '0');
    res += string(n2 + 1, '1');
    for (int i = 0; i < n1 - 1; ++i) {
        res += (i % 2 == 0 ? '0' : '1');
    }
    cout << res << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
}