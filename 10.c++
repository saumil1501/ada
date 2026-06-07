#include <bits/stdc++.h>
#include <chrono>
using namespace std;
using namespace chrono;

void selSort(vector<int>& a) {
    int n = a.size();
    for (int i=0;i<n-1;i++) {
        int m=i;
        for (int j=i+1;j<n;j++) if (a[j]<a[m]) m=j;
        swap(a[i],a[m]);
    }
}

int main() {
    cout << "=== Selection Sort (Time Complexity Analysis) ===\n";
    srand(time(0));
    cout << "\n" << left << setw(12) << "n" << "Time Taken (ms)\n";
    cout << string(28, '-') << "\n";
    for (int n : {5000,10000,20000,50000,100000}) {
        vector<int> a(n); for (int& x:a) x=rand()%100000;
        auto t1 = high_resolution_clock::now();
        selSort(a);
        auto t2 = high_resolution_clock::now();
        cout << setw(12) << n << duration_cast<milliseconds>(t2-t1).count() << " ms\n";
    }
}
