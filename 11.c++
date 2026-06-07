#include <bits/stdc++.h>
#include <chrono>
using namespace std;
using namespace chrono;

int partition(vector<int>& a, int l, int r) {
    int p=a[l], i=l, j=r+1;
    do {
        do { i++; } while (i<=r && a[i]<p);
        do { j--; } while (a[j]>p);
        if (i<j) swap(a[i],a[j]);
    } while (i<j);
    swap(a[l],a[j]); return j;
}

void qsort(vector<int>& a, int l, int r) {
    if (l<r) { int s=partition(a,l,r); qsort(a,l,s-1); qsort(a,s+1,r); }
}

int main() {
    cout << "=== Quick Sort (Time Complexity Analysis) ===\n";
    srand(time(0));
    cout << "\n" << left << setw(12) << "n" << "Time Taken (ms)\n";
    cout << string(28, '-') << "\n";
    for (int n : {5000,10000,20000,100000}) {
        vector<int> a(n); for (int& x:a) x=rand()%100000;
        random_shuffle(a.begin(),a.end());
        auto t1 = high_resolution_clock::now();
        qsort(a,0,n-1);
        auto t2 = high_resolution_clock::now();
        cout << setw(12) << n << duration_cast<milliseconds>(t2-t1).count() << " ms\n";
    }
}
