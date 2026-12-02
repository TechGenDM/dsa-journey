// Problem: 617A Elephant (Codeforces) - https://codeforces.com/problemset/problem/617/A
// Pattern: Math (ceiling division)
// Idea: Each step covers at most 5, so the answer is ceil(x/5), computed as (x+4)/5.
// Time: O(1)  Space: O(1)
// Solved: 2026-12-02 (Day 10)
#include <bits/stdc++.h>
using namespace std;

int main () {
    int x;
    cin >> x;

    cout << (x + 4) / 5 << endl;

    return 0;
}