// Problem: 1703A YES or YES? (Codeforces) - https://codeforces.com/problemset/problem/1703/A
// Pattern: Strings
// Idea: Lowercase the 3-letter string, then check that it spells "yes".
// Time: O(1) per test  Space: O(1)
// Solved: 2026-12-19 (Day 27)

#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        transform(s.begin(), s.end(), s.begin(), ::tolower);

        if (s[0] == 'y' && s[1] == 'e' && s[2] == 's'){
            cout << "YES" << '\n';
        } else {
            cout << "NO" << '\n';
        }

    }

    return 0;
}