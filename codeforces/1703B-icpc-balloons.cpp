// Problem: 1703B ICPC Balloons (Codeforces) - https://codeforces.com/problemset/problem/1703/B
// Pattern: Hashing
// Idea: Each solve gives 1 balloon, plus 1 extra for the first solve of each letter, so answer = n + distinct letters (set).
// Time: O(n) per test  Space: O(1) (at most 26 letters)
// Solved: 2026-12-20 (Day 28)

#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        unordered_set<char> seen(s.begin(), s.end());
        cout << n + seen.size() << '\n';
    }

    return 0;
}