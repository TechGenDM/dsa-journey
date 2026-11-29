// Problem: 1352B Same Parity Summands (Codeforces) - https://codeforces.com/problemset/problem/1352/B
// Pattern: Math (parity)
// Idea: Try k-1 ones plus the rest (needs n-k even), else k-1 twos plus the rest (needs n even, n >= 2k).
// Time: O(k)  Space: O(1)
// Solved: 2026-11-29 (Day 7)
#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        if (n >= k && (n - k) % 2 == 0) {
            cout << "YES" << endl;
            for (int i = 0; i < k - 1; i++) {
                cout << 1 << " ";
            }
            cout << n - (k - 1) << endl;
        } 
        else if (n >= 2*k && n % 2 == 0) {
            cout << "YES" << endl;
            for (int i = 0; i < k - 1; i++) {
                cout << 2 << " ";
            }
            cout << n - 2 * (k - 1) << endl;
        } 
        else {
            cout << "NO" << endl;
        }
    }

    return 0;
}