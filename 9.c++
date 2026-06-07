#include <bits/stdc++.h>
using namespace std;

void solve(vector<int>& S, int idx, int target, vector<int>& cur) {
    if (target == 0) {
        cout << "{ "; for (int x : cur) cout << x << " "; cout << "}\n"; return;
    }
    if (idx == (int)S.size() || target < 0) return;
    cur.push_back(S[idx]);
    solve(S, idx+1, target-S[idx], cur);
    cur.pop_back();
    solve(S, idx+1, target, cur);
}

int main() {
    cout << "=== Subset Sum Problem (Backtracking) ===\n";
    vector<int> S = {3,34,4,12,5,2};
    int d = 9;
    cout << "\nSet: { "; for (int x : S) cout << x << " "; cout << "}\n";
    cout << "Target Sum: " << d << "\n";
    cout << "\nSubsets with sum " << d << ":\n";
    vector<int> cur;
    solve(S, 0, d, cur);
}
