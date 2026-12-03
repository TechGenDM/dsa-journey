// Problem: 110A Nearly Lucky Number (Codeforces) - https://codeforces.com/problemset/problem/110/A
// Pattern: Implementation (count lucky digits)
// Idea: Count the 4s and 7s in the number; it is nearly lucky if that count is 4 or 7.
// Time: O(n)  Space: O(n)  (n = number of digits)
// Solved: 2026-12-03 (Day 11)

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int count = 0;

    for (int i = 0; i < s.length(); i++) {
        if (s[i] == '4' || s[i] == '7') {
            count++;
        }
    }

    if (count == 4 || count == 7) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}
