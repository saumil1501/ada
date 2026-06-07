#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> adj;
vector<bool> vis;
stack<int> st;
void dfs(int v) {
    vis[v] = true;
    for (int u : adj[v]) if (!vis[u]) dfs(u);
    st.push(v);
}
int main() {
    int V = 6;
    adj.resize(V); 
    vis.assign(V, false);
    adj[5]={2,0}; adj[4]={0,1}; adj[2]={3}; adj[3]={1};
    for (int i=0;i<V;i++) if (!vis[i]) dfs(i);
    while (!st.empty()) { 
    cout << st.top() << " "; 
    st.pop();
    }
    cout << "\n";
}
