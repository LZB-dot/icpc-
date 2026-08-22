//#include <iostream>
//#include <vector>
//#include <algorithm>
//
//using namespace std;
//
//typedef long long ll;
//const int MOD = 1e9 + 7;
//const int MAXN = 1e5 + 10;
//
//int head[MAXN], to[MAXN << 1], nxt[MAXN << 1], sz[MAXN];
//int cnt;
//vector<ll> counts; 
//
//void init(int n) {
//    cnt = 1;
//    counts.clear();
//    for (int i = 0; i <= n; i++) {
//        head[i] = 0;
//        sz[i] = 0;
//    }
//}
//
//void add(int u, int v) {
//    nxt[cnt] = head[u];
//    to[cnt] = v;
//    head[u] = cnt++;
//}
//
//void dfs(int u, int fa, int n) {
//    sz[u] = 1;
//    for (int i = head[u]; i; i = nxt[i]) {
//        int v = to[i];
//        if (v != fa) {
//            dfs(v, u, n);
//            sz[u] += sz[v];
//            counts.push_back((ll)sz[v] * (n - sz[v]));
//        }
//    }
//}
//
//void solve() {
//    int n;
//    cin >> n;
//
//    init(n);
//
//    for (int i = 1; i < n; ++i) {
//        int u, v;
//        cin >> u >> v;
//        add(u, v);
//        add(v, u);
//    }
//
//    dfs(1, 0, n);
//
//    sort(counts.begin(), counts.end(), greater<ll>());
//
//    int m;
//    cin >> m;
//    vector<ll> p(m);
//    for (int i = 0; i < m; ++i)
//        cin >> p[i];
//
//    sort(p.begin(), p.end(), greater<ll>());
//
//    ll ans = 0;
//    if (m <= n - 1) {
//        for (int i = 0; i < m; ++i) 
//            ans = (ans + (counts[i] % MOD) * p[i]) % MOD;
//
//        for (int i = m; i < n - 1; ++i) 
//            ans = (ans + (counts[i] % MOD)) % MOD;
//    }
//    else {
//       
//        int remain = m - (n - 1);
//        ll fir = 1;
//        for (int i = 0; i <= remain; ++i) 
//            fir = (fir * p[i]) % MOD;
//
//        ans = fir * counts[0] % MOD;
//
//        for (int i = 1; i < n - 1; ++i) 
//            ans = (ans + (counts[i] % MOD) * p[i + remain]) % MOD;
//    }
//
//    cout << ans << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--)
//        solve();
//
//    return 0;
//}