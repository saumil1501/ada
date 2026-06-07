#include <bits/stdc++.h>
using namespace std;

int main() {
    cout << "=== 0/1 Knapsack (Dynamic Programming) ===\n";
    int n, cap;
    cout << "\nEnter number of items: "; cin >> n;
    vector<int> w(n), v(n);
    cout << "Enter weights of " << n << " items: "; for (int& x : w) cin >> x;
    cout << "Enter values  of " << n << " items: "; for (int& x : v) cin >> x;
    cout << "Enter knapsack capacity: "; cin >> cap;

    cout << "\nItem Details:\n";
    cout << left << setw(8) << "Item" << setw(10) << "Weight" << "Value\n";
    cout << string(28, '-') << "\n";
    for (int i=0;i<n;i++) cout << setw(8) << i+1 << setw(10) << w[i] << v[i] << "\n";

    vector<int> dp(cap+1, 0);
    for (int i=0;i<n;i++)
        for (int j=cap;j>=w[i];j--)
            dp[j] = max(dp[j], v[i]+dp[j-w[i]]);
    cout << "\nMaximum Value in Knapsack: " << dp[cap] << "\n";
}
