// Problem: 50A Domino piling (Codeforces) - https://codeforces.com/problemset/problem/50/A
// Pattern: Math
// Idea: Each domino covers 2 cells, so the answer is (M * N) / 2.
// Time: O(1)  Space: O(1)
// Solved: 2026-11-30 (Day 8)

#include <bits/stdc++.h>
using namespace std;

int main () {
    int M, N;
    cin >> M >> N;

    int ans = (M * N) / 2;

    cout << ans << endl;

    return 0;
}