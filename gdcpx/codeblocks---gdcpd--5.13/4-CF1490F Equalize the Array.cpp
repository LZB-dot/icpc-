#include <bits/stdc++.h>

using namespace std;

void solve() {
    int n;
    cin >> n;

    map<int, int> mp;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        mp[x]++;
    }

    vector<int> counts;
    for (auto it: mp)
        counts.push_back(it.second);

    sort(counts.begin(), counts.end());

    int m = counts.size();
    int del = n;

    for (int i = 0; i < m; ++i) {
        int keep= counts[i] * (m - i);
        del = min(del, n - keep);
    }

    cout << del << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--)
        solve();

    return 0;
}
