// Problem: 734A Anton and Danik (Codeforces) - https://codeforces.com/problemset/problem/734/A
// Pattern: Implementation (count wins)
// Idea: Count 'A' and 'D' wins in the string, then print who has more, or Friendship on a tie.
// Time: O(n)  Space: O(1)
// Solved: 2026-12-07 (Day 15)
#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    string s;

    cin >> n >> s;

    int anton = 0;
    int danik = 0;

    for (char c : s)
    {
        if (c == 'A')
        {
            anton++;
        }
        else if (c == 'D')
        {
            danik++;
        }
    }

    if (anton > danik){
        cout << "Anton";
    }
    else if (danik > anton){
        cout << "Danik";
    }
    else{
        cout << "Friendship";
    }

    return 0;
}