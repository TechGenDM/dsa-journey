// Problem: 1352A Sum of Round Numbers (Codeforces) - https://codeforces.com/problemset/problem/1352/A
// Pattern: Math (digit decomposition)
// Idea: Walk the digits from the right; each non-zero digit times its place value is one round number.
// Time: O(log n)  Space: O(log n)
// Solved: 2026-11-28 (Day 6)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> ans;
        int place = 1;

        while (n > 0) {
            int digit = n % 10;

            if (digit != 0) {
                ans.push_back(digit * place);
            }

            n /= 10;
            place *= 10;
        }

        cout << ans.size() << "\n";

        for (int x : ans) {
            cout << x << " ";
        }

        cout << "\n";
    }

    return 0;
}