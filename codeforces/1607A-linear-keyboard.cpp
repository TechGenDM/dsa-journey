// Problem: 1607A Linear Keyboard (Codeforces) - https://codeforces.com/problemset/problem/1607/A
// Pattern: Hashing (letter -> key position lookup)
// Idea: Store each letter's position on the keyboard, then add up |pos[cur] - pos[prev]| for each consecutive pair in the word.
// Time: O(n) per test  Space: O(1)
// Solved: 2026-12-22 (Day 30)

#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        string keyboard, word;
        cin >> keyboard >> word;

        int position[26];
        for (int i = 0; i < 26; ++i) {
            position[keyboard[i] - 'a'] = i;
        }

        int totalDistance = 0;
        for (int i = 1; i < static_cast<int>(word.size()); ++i) {
            totalDistance += abs(position[word[i] - 'a'] - position[word[i - 1] - 'a']);
        }

        cout << totalDistance << '\n';
    }

    return 0;
}
