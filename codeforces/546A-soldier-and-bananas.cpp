// Problem: 546A Soldier and Bananas (Codeforces) - https://codeforces.com/problemset/problem/546/A
// Pattern: Math (arithmetic series)
// Idea: Total cost is k*(1+2+...+w) = k*w*(w+1)/2; borrow total - n, or 0 if he has enough.
// Time: O(1)  Space: O(1)
// Solved: 2026-12-01 (Day 9)
#include <bits/stdc++.h>
using namespace std;

int main () {
    int k, n, w;
    cin >> k >> n >> w;

    int total = k * w * (w + 1) / 2;

    int borrow = total - n;

    if (borrow < 0) {
        borrow = 0;
    }

    cout << borrow << endl;
    
    return 0;
}