#include<bits/stdc++.h>

using namespace std;

const int MAXN = 1010;
int dist[MAXN];

void init() {

    memset(dist, 0x3f, sizeof(dist));

    dist[1] = 0;
    for (int i = 1; i < MAXN; ++i) {
        for (int x = 1; x <= i; ++x) {
            int nxt = i + i / x;
            if (nxt < MAXN)
                dist[nxt] = min(dist[nxt], dist[i] + 1);
        }
    }
}

void solve() {
    int n, k;
    cin >> n >> k;

    vector<int> b(n + 1);
    vector<int> c(n + 1);

    k = min(k, 12 * n);
    vector<int> dp(k + 1, 0);

    for (int i = 1; i <= n; ++i)
        cin >> b[i];
    for (int i = 1; i <= n; ++i)
        cin >> c[i];

    for (int i = 1; i <= n; ++i) {
        int cost = dist[b[i]];
        for (int j = k; j >= cost; --j)
            dp[j] = max(dp[j], dp[j - cost] + c[i]);

    }
    cout << dp[k] << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    init();

    while (T--)
        solve();

    return 0;
}
