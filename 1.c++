#include <bits/stdc++.h>
using namespace std;
int par[100];
int find(int x) { return par[x] < 0 ? x : par[x] = find(par[x]); }
bool unite(int x, int y) {
    x = find(x); y = find(y);
    if (x == y) return false;
    par[x] = y; return true;
}
int main() {
    int V = 4;
    vector<tuple<int,int,int>> edges = {{10,0,1},{15,1,3},{4,2,3},{6,2,0},{5,0,3}};
    sort(edges.begin(), edges.end());
    fill(par, par+V, -1);
    int cost = 0;
    cout << "\nMST Edges:\n";
    cout << left << setw(10) << "Source" << setw(10) << "Dest" << "Weight\n";
    for (auto [w,u,v] : edges)
        if (unite(u,v)) { cout << setw(10) << u << setw(10) << v << w << "\n"; cost += w; }
    cout << "\nMinimum Cost Spanning Tree: " << cost << "\n";
}
