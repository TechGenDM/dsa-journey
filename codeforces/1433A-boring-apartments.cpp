// Problem: 1433A Boring Apartments (Codeforces) - https://codeforces.com/problemset/problem/1433/A
// Pattern: Math (digit counting)
// Idea: Each earlier digit d' < d adds 1+2+3+4 = 10 keypresses, so (d-1)*10; then add 1+2+..+len for the digits of d itself.
// Time: O(1) per test  Space: O(1)
// Solved: 2026-12-17 (Day 25)

#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        string x;
        cin >> x;

        int d = x[0] - '0';
        int len = x.length();

        int ans = (((d-1) * 10) + (len*(len+1)/2));

        cout << ans << '\n';
    }

    return 0;
}