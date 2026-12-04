// Problem: 467A George and Accommodation (Codeforces) - https://codeforces.com/problemset/problem/467/A
// Pattern: Implementation (count rooms)
// Idea: For each room, count it if free space (q - p) is at least 2, so both George and Alex fit.
// Time: O(n)  Space: O(1)
// Solved: 2026-12-04 (Day 12)
#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n;

    int count = 0;

    for (int i = 0; i < n; i++) {
        int p, q;
        cin >> p >> q;

        if (q - p >= 2) {
            count++;
        }
    }

    cout << count << endl;

    return 0;
}