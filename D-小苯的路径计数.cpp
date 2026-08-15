//#include<iostream>
//#include<algorithm>
//#include<cstring>
//#include<vector>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 2e5 + 10;
//
//int cnt;
//int head[MAXN], to[MAXN], nxt[MAXN], sz[MAXN];
//vector<int>c;
//ll ans;
//
//void init() {
//    cnt = 1;
//    ans = 0;
//    memset(head, 0, sizeof(head));
//    memset(sz, 0, sizeof(sz));
//}
//
//void add(int u, int v) {
//    nxt[cnt] = head[u];
//    to[cnt] = v;
//    head[u] = cnt++;
//    sz[u]++;
//}
//
//void dfs(int u,  ll len) {
//    ans += len - 1;
//
//    for (int i = head[u]; i != 0; i = nxt[i]) {
//        int v = to[i];
//
//        ll cur = (c[v] == c[u]) ? len + 1 : 1;
//        dfs(v, cur);
//    }
//}
//
//void solve() {
//    int n;
//    cin >> n;
//
//    c.resize(n + 1);
//    for (int i = 1; i <= n; ++i)
//        cin >> c[i];
//
//    init();
//    int u, v;
//    for (int i = 1; i < n; ++i) {
//        cin >> u >> v;
//        add(u, v);
//    }
//
//    dfs(1, 1);
//
//    cout << ans << "\n";
//}
//
//
//int main()
//{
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