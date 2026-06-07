#include <bits/stdc++.h>
using namespace std;
int n;
vector<int> col, d1, d2;
void solve(int r, vector<vector<int>>& board) {
    if (r == n) {
        for (auto& row : board) { for (int c : row) cout<<(c?"Q ":". "); cout<<"\n"; }
        cout<<"\n"; return;
    }
    for (int c=0;c<n;c++) {
        if (col[c]||d1[r-c+n]||d2[r+c]) continue;
        board[r][c]=1; col[c]=d1[r-c+n]=d2[r+c]=1;
        solve(r+1,board);
        board[r][c]=0; col[c]=d1[r-c+n]=d2[r+c]=0;
    }
}
int main() {
    cout << "Enter the number of queens: "; cin >> n;
    col.assign(n,0); d1.assign(2*n,0); d2.assign(2*n,0);
    vector<vector<int>> board(n,vector<int>(n,0));
    cout << "\nAll Solutions:\n";
    solve(0,board);
}
