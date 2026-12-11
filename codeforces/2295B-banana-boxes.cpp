// Problem: 2295B Banana Boxes (Codeforces, Round 1140 Div. 3 live contest) - https://codeforces.com/contest/2295/problem/B
// Pattern: Implementation
// Idea: Store where each value sits, then start at position 1 and visit values n down to 1, adding the distance of every move.
// Time: O(n) per test  Space: O(n)
// Solved: 2026-12-11 (Day 19)

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> pos(n + 1);

        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;
            pos[x] = i;
        }

        int current = 1;
        long long ans = 0;

        for (int i = n; i >= 1; i--) {
            int next = pos[i];

            ans += abs(current - next);
            current = next;
        }

        cout << ans << endl;
    }

    return 0;
}