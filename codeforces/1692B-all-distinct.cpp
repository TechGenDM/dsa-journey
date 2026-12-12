// Problem: 1692B All Distinct (Codeforces, Round 799 Div. 4 practice) - https://codeforces.com/contest/1692/problem/B
// Pattern: Hashing
// Idea: Put all values in a set; duplicates are removed in pairs, so if (n - distinct) is odd, drop one more distinct value.
// Time: O(n) per test  Space: O(n)
// Solved: 2026-12-12 (Day 20)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        unordered_set<int> s;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            s.insert(x);
        }

        int distinct = s.size();

        if ((n - distinct) % 2 != 0) {
            distinct--;
        }

        cout << distinct << '\n';
    }

    return 0;
}