// Problem: 1475A Odd Divisor (Codeforces) - https://codeforces.com/problemset/problem/1475/A
// Pattern: Math (powers of two)
// Idea: Divide out all factors of 2; if anything greater than 1 is left, n has an odd divisor (else n is a power of 2).
// Time: O(log n) per test  Space: O(1)
// Solved: 2026-12-17 (Day 25)

#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;

        // // Using bitwise operations
        // if (n > 1 && (n & (n-1)) != 0) {
        //     cout << "YES" << '\n';
        // } else {
        //     cout << "NO" << '\n';
        // }

        // Using divide-by-2 loops
        while (n % 2 == 0) {
            n /= 2;
        } 

        if (n > 1) {
            cout << "YES" << '\n';
        } else {
            cout << "NO" << '\n';
        }

    }

    return 0;
}