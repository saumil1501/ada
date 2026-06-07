#include <bits/stdc++.h>
using namespace std;
typedef pair<int,int> pii;
int main() {
    int V = 5;
    vector<vector<pii>> adj(V);
    auto addE = [&](int u, int v, int w){ adj[u].push_back({v,w}); adj[v].push_back({u,w}); };
    addE(0,1,2); addE(0,3,6); addE(1,2,3); addE(1,4,5); addE(2,4,7); addE(3,4,9);
    vector<bool> vis(V, false);
    priority_queue<tuple<int,int,int>, vector<tuple<int,int,int>>, greater<>> pq;
    pq.push({0,0,-1}); int cost = 0;
    cout << left << setw(10) << "Source" << setw(10) << "Dest" << "Weight\n";
    while (!pq.empty()) {
        auto [w,u,p] = pq.top(); pq.pop();
        if (vis[u]) continue;
        vis[u] = true; cost += w;
        if (p != -1) cout << setw(10) << p << setw(10) << u << w << "\n";
        for (auto [v,wt] : adj[u]) if (!vis[v]) pq.push({wt,v,u});
    }
    cout << "\nTotal MST Weight: " << cost << "\n";
}
