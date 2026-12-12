// Problem: 1692C Where's the Bishop? (Codeforces, Round 799 Div. 4 practice) - https://codeforces.com/contest/1692/problem/C
// Pattern: Implementation
// Idea: Scan the inner 6x6 cells; the bishop is the cell whose four diagonal neighbours are all '#'.
// Time: O(1) per test (8x8 board)  Space: O(1)
// Solved: 2026-12-12 (Day 20)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        char a[8][8];

        // Read the chessboard
        for (int i = 0; i < 8; i++) {
            for (int j = 0; j < 8; j++) {
                cin >> a[i][j];
            }
        }

        // Check the inner 6x6 area
        for (int i = 1; i < 7; i++) {
            for (int j = 1; j < 7; j++) {

                if (a[i-1][j-1] == '#' &&
                    a[i-1][j+1] == '#' &&
                    a[i+1][j-1] == '#' &&
                    a[i+1][j+1] == '#') {

                    cout << i+1 << " " << j+1 << '\n';
                    break;
                }
            }
        }
    }

    return 0;
}