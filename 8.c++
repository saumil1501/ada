#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, cap;
    cout << "\nEnter number of items: "; cin >> n;
    vector<int> w(n), v(n);
    cout << "Enter weights of " << n << " items: "; for (int& x : w) cin >> x;
    cout << "Enter values  of " << n << " items: "; for (int& x : v) cin >> x;
    cout << "Enter knapsack capacity: "; cin >> cap;
    vector<pair<double,int>> ratio(n);
    for (int i=0;i<n;i++) ratio[i] = {(double)v[i]/w[i], i};
    sort(ratio.rbegin(), ratio.rend());
    int c1=cap; double c2=cap, dv=0, fv=0;
    for (auto [r,i] : ratio) {
        if (c1 >= w[i]) { c1 -= w[i]; dv += v[i]; }
        if (c2 >= w[i]) { c2 -= w[i]; fv += v[i]; }
        else { fv += v[i]*(c2/w[i]); c2=0; }
    }
    cout << "\nMaximum Value (Discrete Knapsack):   " << dv << "\n";
    cout << "Maximum Value (Fractional Knapsack): " << fixed << setprecision(2) << fv << "\n";
}
