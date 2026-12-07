// Problem: 443A Anton and Letters (Codeforces) - https://codeforces.com/problemset/problem/443/A
// Pattern: Hashing (seen array)
// Idea: Read the whole line, mark each lowercase letter in a 26-slot seen array, then count the marked slots.
// Time: O(n)  Space: O(1) (26 slots)
// Solved: 2026-12-07 (Day 15)
#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    getline(cin, s);

    bool seen[26] = {false};

    for (char c: s) {
        if (c >= 'a' && c <= 'z') {
            seen[c - 'a'] = true;
        }
    }

    int count = 0;
    
    for (int i = 0; i < 26; i++) {
        if (seen[i] == true) {
            count++;
        }
    }

    cout << count << endl;

    return 0;
}