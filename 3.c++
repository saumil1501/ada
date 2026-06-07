#include <bits/stdc++.h>
using namespace std;
void printMatrix(const vector<vector<int>>& M, const string& title, int n) {
    cout << "\n" << title << ":\n";
    for (int i=0;i<n;i++) {
        for (int x : M[i]) cout << x << " ";
        cout << "\n";
    }
}
int main() {
    int n = 4;
    vector<vector<int>> R = {{1,1,0,0},{0,1,1,0},{0,0,1,1},{0,0,0,1}};
    printMatrix(R, "Input Adjacency Matrix", n);
    for (int k=0;k<n;k++) for (int i=0;i<n;i++) for (int j=0;j<n;j++)
        R[i][j] = R[i][j] || (R[i][k] && R[k][j]);
    printMatrix(R, "Transitive Closure Matrix", n);
}
