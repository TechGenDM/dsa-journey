// Problem: 1352D Alice, Bob and Candies (Codeforces) - https://codeforces.com/problemset/problem/1352/D
// Pattern: Two pointers
// Idea: Simulate with l and r; each player eats from their end until their move beats the other's last move.
// Time: O(n)  Space: O(n)
// Solved: 2026-11-29 (Day 7)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int l = 0, r = n - 1;

        long long aliceTotal = 0, bobTotal = 0;
        long long prevAlice = 0, prevBob = 0;

        int moves = 0;

        while (l <= r) {

            // Alice's turn
            long long aliceMove = 0;

            while (l <= r && aliceMove <= prevBob) {
                aliceMove += a[l];
                l++;
            }

            aliceTotal += aliceMove;
            prevAlice = aliceMove;
            moves++;

            if (l > r) {
                break;
            }

            // Bob's turn
            long long bobMove = 0;

            while (l <= r && bobMove <= prevAlice) {
                bobMove += a[r];
                r--;
            }

            bobTotal += bobMove;
            prevBob = bobMove;
            moves++;
        }

        cout << moves << " " << aliceTotal << " "
             << bobTotal << endl;
    }

    return 0;
}