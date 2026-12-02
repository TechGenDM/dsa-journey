// Problem: 977A Wrong Subtraction (Codeforces) - https://codeforces.com/problemset/problem/977/A
// Pattern: Implementation
// Idea: Simulate k steps: if the last digit is 0 divide by 10, otherwise subtract 1.
// Time: O(k)  Space: O(1)
// Solved: 2026-12-02 (Day 10)
#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, k;
    cin >> n >> k;

    for (int i = 0; i < k; i++) {
        if (n % 10 == 0) {
            n = n / 10;
        } else {
            n = n - 1;
        }
    }

    cout << n << endl;

    return 0;
}