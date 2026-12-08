// Problem: 1328A Divisibility Problem (Codeforces) - https://codeforces.com/problemset/problem/1328/A
// Pattern: Math (modulo)
// Idea: Take r = a % b; moves needed to reach the next multiple of b is (b - r) % b (0 if already divisible).
// Time: O(1) per test  Space: O(1)
// Solved: 2026-12-08 (Day 16)
#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        long long a, b;
        cin >> a >> b;

        long long rem = a % b;
        long long moves = (b - rem) % b;

        cout << moves << endl;
    }

    return 0;
}