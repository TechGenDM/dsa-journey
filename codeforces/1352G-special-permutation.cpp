// Problem: 1352G Special Permutation (Codeforces) - https://codeforces.com/problemset/problem/1352/G
// Pattern: Constructive
// Idea: For n >= 4, print odd numbers from high to low, then 4 2, then even numbers 6, 8, ... up.
// Time: O(n)  Space: O(1)
// Solved: 2026-11-29 (Day 7)
#include <iostream>
using namespace std;

void solve() {
    int n;
    cin >> n;
    if (n < 4) {
        cout << -1 << '\n';
        return;
    }
    for (int i = n; i >= 1; --i) {
        if (i % 2 != 0) cout << i << ' ';
    }
    cout << "4 2";
    for (int i = 6; i <= n; i += 2) {
        cout << ' ' << i;
    }
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}