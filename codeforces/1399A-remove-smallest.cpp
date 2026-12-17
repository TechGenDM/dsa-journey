// Problem: 1399A Remove Smallest (Codeforces) - https://codeforces.com/problemset/problem/1399/A
// Pattern: Sorting
// Idea: Sort the array; we can merge everything down to one element only if no two neighbours differ by more than 1.
// Time: O(n log n) per test  Space: O(n)
// Solved: 2026-12-17 (Day 25)

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        bool ok = true;
        for (int i = 0; i < n - 1; i++){
            if (a[i + 1] - a[i] > 1){
                ok = false;
                break;
            }
        }
        cout << (ok ? "YES\n" : "NO\n");
    }

    return 0;
}