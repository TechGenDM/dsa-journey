// Problem: 2293A Sticky Key (Codeforces) - https://codeforces.com/contest/2293/problem/A
// Pattern: Strings (set of distinct results)
// Idea: For every spot where two neighbours are equal, delete one of them and put the new string in a set;
//       the answer is how many different strings the set holds.
// Time: O(n^2 log n)  Space: O(n^2)
// Solved: 2026-12-14 (Day 22)

#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        set<string> st;

        for (int i = 0; i < s.size() - 1; i++) {
            if (s[i] == s[i+1]) {
                string temp = s;
                temp.erase(i, 1);
                st.insert(temp);
            }
        }

        cout << st.size() << '\n';
    }

    return 0;
}