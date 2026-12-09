// Problem: 1343A Candies (Codeforces) - https://codeforces.com/problemset/problem/1343/A
// Pattern: Math (geometric series)
// Idea: x + 2x + ... + 2^(k-1)x = x(2^k - 1), so try k = 2..30 and print n / (2^k - 1) for the first divisor.
// Time: O(log n) per test  Space: O(1)
// Solved: 2026-12-09 (Day 17)

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;

        for (int k = 2; k <= 30; k++) {
            long long denominator = (1LL << k) - 1;

            if (n % denominator == 0) {
                long long x = n / denominator;
                cout << x << '\n';
                break;
            }
        }
    }

    return 0;
}