// Problem: 1353A Most Unstable Array (Codeforces) - https://codeforces.com/problemset/problem/1353/A
// Pattern: Math
// Idea: n=1 gives 0; n=2 gives m (put m and 0); n>=3 puts m between zeros, so the answer is 2*m.
// Time: O(1) per test  Space: O(1)
// Solved: 2026-12-10 (Day 18)
#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t--){
        int n, m;
        cin >> n >> m;

        if (n == 1){
            cout << 0 << '\n';
        }
        else if (n == 2){
            cout << m << '\n';
        }
        else{
            cout << 2 * m << '\n';
        }
    }

    return 0;
}