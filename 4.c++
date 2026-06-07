#include <bits/stdc++.h>
using namespace std;
const int INF = 1e9;
void printMatrix(const vector<vector<int>>& D, const string& title, int n) {
    cout << "\n" << title << ":\n";
    for (int i=0;i<n;i++) {
        for (int x : D[i]) cout << setw(6) << (x==INF?"INF":to_string(x));
        cout << "\n";
    }
}
int main() {
    int n = 4;
    vector<vector<int>> D = {{0,3,INF,5},{2,0,INF,4},{INF,1,0,INF},{INF,INF,2,0}};
    printMatrix(D, "Input Cost Matrix", n);
    for (int k=0;k<n;k++) for (int i=0;i<n;i++) for (int j=0;j<n;j++)
        if (D[i][k]<INF && D[k][j]<INF) D[i][j] = min(D[i][j], D[i][k]+D[k][j]);
    printMatrix(D, "All-Pairs Shortest Path Matrix", n);
}
