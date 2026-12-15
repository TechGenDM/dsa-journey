// Problem: 2297B Cut by GCD (Codeforces) - https://codeforces.com/contest/2297/problem/B
// Pattern: Math (prime factorization)
// Idea: If a == b print -1. Else factorize both; for each prime whose powers differ, p^(smaller power + 1)
//       divides only one of them. Print the smallest such value.
// Time: O(sqrt(a) + sqrt(b)) per test  Space: O(log a + log b)
// Solved: 2026-12-15 (Day 23)

#include <bits/stdc++.h>
using namespace std;

map<long long, int> factorize(long long n) {
    map<long long, int> factors;

    for (long long p = 2; p * p <= n; p++) {
        while (n % p == 0) {
            factors[p]++;
            n /= p;
        }
    }

    if (n > 1) {
        factors[n]++;
    }

    return factors;
}

void solve() {
    long long a, b;
    cin >> a >> b;

    if (a == b) {
        cout << -1 << '\n';
        return;
    }

    auto fa = factorize(a);
    auto fb = factorize(b);

    set<long long> primes;

    for (auto [p, count] : fa) {
        primes.insert(p);
    }

    for (auto [p, count] : fb) {
        primes.insert(p);
    }

    long long ans = LLONG_MAX;

    for (long long p : primes) {
        int countA = fa[p];
        int countB = fb[p];

        if (countA == countB) continue;

        int exponent = min(countA, countB) + 1;

        long long candidate = 1;

        for (int i = 0; i < exponent; i++) {
            candidate *= p;
        }

        ans = min(ans, candidate);
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
