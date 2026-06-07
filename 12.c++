#include <bits/stdc++.h>
#include <chrono>
using namespace std;
using namespace chrono;

void merge(vector<int>& a, int l, int m, int r) {
    vector<int> L(a.begin()+l, a.begin()+m+1), R(a.begin()+m+1, a.begin()+r+1);
    int i=0,j=0,k=l;
    while (i<(int)L.size()&&j<(int)R.size()) a[k++]=L[i]<=R[j]?L[i++]:R[j++];
    while (i<(int)L.size()) a[k++]=L[i++];
    while (j<(int)R.size()) a[k++]=R[j++];
}

void msort(vector<int>& a, int l, int r) {
    if (l<r) { int m=(l+r)/2; msort(a,l,m); msort(a,m+1,r); merge(a,l,m,r); }
}

int main() {
    cout << "=== Merge Sort (Time Complexity Analysis) ===\n";
    srand(time(0));
    cout << "\n" << left << setw(12) << "n" << "Time Taken (ms)\n";
    cout << string(28, '-') << "\n";
    for (int n : {5000,10000,20000,50000,60000}) {
        vector<int> a(n); for (int& x:a) x=rand()%100000;
        auto t1 = high_resolution_clock::now();
        msort(a,0,n-1);
        auto t2 = high_resolution_clock::now();
        cout << setw(12) << n << duration_cast<milliseconds>(t2-t1).count() << " ms\n";
    }
}
