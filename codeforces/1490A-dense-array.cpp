// Problem: 1490A Dense Array (Codeforces) - https://codeforces.com/problemset/problem/1490/A
// Pattern: Greedy (keep doubling the smaller number)
// Idea: For each neighbour pair, double the smaller value until it is at least half the larger one; each doubling is one inserted number.
// Time: O(n log(max a))  Space: O(n)
// Solved: 2026-12-18 (Day 26)

#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;
    
    while (t--) {
        int n;
        cin >> n;
        
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int ans = 0;
        for(int i = 0; i < n-1; i++) {
            int mn = min(a[i], a[i+1]);
            int mx = max(a[i], a[i+1]);
    
            while (mn * 2 < mx) {
                mn *= 2;
                ans++;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}