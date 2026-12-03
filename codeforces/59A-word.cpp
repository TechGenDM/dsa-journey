// Problem: 59A Word (Codeforces) - https://codeforces.com/problemset/problem/59/A
// Pattern: Strings
// Idea: Count uppercase vs lowercase letters; if uppercase is strictly more, make the word all upper, else all lower.
// Time: O(n)  Space: O(n)
// Solved: 2026-12-03 (Day 11)

#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    cin >> s;

    int upper = 0;
    int lower = 0;

    for (int i = 0; i < s.length(); i++) {
        if (isupper(s[i])) {
            upper++;
        } else {
            lower++;
        }
    }

    for (int i = 0; i < s.length(); i++) {
        if (upper > lower) {
            s[i] = toupper(s[i]);
        } else {
            s[i] = tolower(s[i]);
        }
    }

    cout << s << endl;

    return 0;
}