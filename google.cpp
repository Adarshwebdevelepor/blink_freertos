#include <bits/stdc++.h>
using namespace std;

long long solve() {
    int n;
    long long k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    priority_queue<int, vector<int>, greater<int>> pq;

    for (int i = 0; i < n; ++i) {
        pq.push(a[i]);
        long long mx = (k + i + 1) / 2;
        if (pq.size() > mx) pq.pop();
    }

    long long ans = 0;
    while (!pq.empty()) {
        ans += pq.top();
        pq.pop();
    }

    return ans;
}

int main() {
    long long res = solve();
    cout << "Maximum distance: " << res << endl;
    return 0;
}