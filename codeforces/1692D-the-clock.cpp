// Problem: 1692D The Clock (Codeforces, Round 799 Div. 4 practice) - https://codeforces.com/contest/1692/problem/D
// Pattern: Implementation
// Idea: Simulate adding x minutes mod 1440 until a time repeats, counting times where HH:MM reads as a palindrome.
// Time: O(1440) per test  Space: O(1440)
// Solved: 2026-12-12 (Day 20)
#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        string s;
        int x;
        cin >> s >> x;

        int h = stoi(s.substr(0, 2));
        int m = stoi(s.substr(3, 2));

        int current = h * 60 + m;

        bool visited[1440] = {};
        int count = 0;

        while (!visited[current]) {
            visited[current] = true;

            int hours = current/60;
            int minutes = current%60;

            if ((hours / 10 == minutes % 10 && (hours % 10 == minutes / 10))) {
                count++;
            }

            current = (current+x) % 1440;
        }

        cout << count << '\n';
    }

    return 0;
}