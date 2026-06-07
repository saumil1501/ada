#include <bits/stdc++.h>
using namespace std;
typedef pair<int,int> pii;
const int INF = 1e9;
int main() {
    int V = 5;
    vector<vector<pii>> g(V);
    g[0].push_back({1,10}); g[0].push_back({3,5});
    g[1].push_back({2,1});  g[1].push_back({3,2});
    g[2].push_back({4,4});  g[3].push_back({1,3});
    g[3].push_back({2,9});  g[3].push_back({4,2});
    g[4].push_back({0,7});
    vector<int> dist(V,INF), par(V,-1);
    priority_queue<pii,vector<pii>,greater<pii>> pq;
    dist[0]=0; pq.push({0,0});
    while (!pq.empty()) {
        auto [d,u] = pq.top(); pq.pop();
        for (auto [v,w] : g[u]) if (dist[u]+w < dist[v]) {
            dist[v]=dist[u]+w; par[v]=u; pq.push({dist[v],v});
        }
    }
    cout << "\n" << left << setw(10) << "Vertex" << setw(15) << "Distance" << "Path\n";
    for (int i=0;i<V;i++) {
        cout << setw(10) << i << setw(15) << dist[i];
        for (int x=i; x!=-1; x=par[x]) cout << x << (par[x]!=-1?" <- ":"");
        cout << " <- src\n";
    }
}
