//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cstring>
//using namespace std;
//
//const int MAXN = 2e5 + 10;
//
//int n;
//int head[MAXN], nxt[MAXN], to[MAXN];
//int cnt;
//vector<int> p;
//vector<bool> vis;
//vector<bool> used;
//
//void init() {
//    cnt = 1;
//    memset(head, 0, sizeof(head));
//}
//
//void add(int u, int v) {
//    nxt[cnt] = head[u];
//    to[cnt] = v;
//    head[u] = cnt++;
//}
//
//bool dfs(int u, int debt) {
//    if (debt == 0)
//        return true;
//
//    used[u] = true;
//
//    for (int i = head[u]; i != 0; i = nxt[i]) {
//        int v = to[i];
//        if (used[v])
//            continue;
//
//        if (vis[v]) {
//            vis[v] = false;
//            if (dfs(v, debt - 1))
//                return true;
//            vis[v] = true;
//        }
//        else {
//            if (dfs(v, debt))
//                return true;
//        }
//    }
//
//    used[u] = false;
//    return false;
//}
//
//bool check(int k) {
//    fill(vis.begin(), vis.end(), false);
//    fill(used.begin(), used.end(), false);
//
//    for (int i = 1; i <= k; ++i)
//        vis[p[i]] = true;
//
//    for (int i = 1; i <= n; ++i) {
//
//        used[p[i]] = true;
//        if (vis[p[i]]) {
//            if (dfs(p[i], k - 1))
//                return true;
//        }
//        else
//            if (dfs(p[i], k))
//                return true;
//
//        used[p[i]] = false;
//    }
//    return false;
//}
//
//void solve() {
//    init();
//    cin >> n;
//
//    for (int i = 0; i < n - 1; ++i) {
//        int u, v;
//        cin >> u >> v;
//        add(u, v);
//        add(v, u);
//    }
//
//    p.resize(n + 1);
//    vis.resize(n + 1);
//    used.resize(n + 1);
//
//    for (int i = 1; i <= n; ++i)
//        cin >> p[i];
//
//
//    int l = 1, r = n;
//    int ans = 1;
//    while (l <= r) {
//        int mid = l + ((r - l) >> 1);
//
//        if (check(mid)) {
//            ans = mid;
//            l = mid + 1;
//        }
//        else
//            r = mid - 1;
//
//    }
//    cout << ans << '\n';
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//    int T;
//    cin >> T;
//    while (T--)
//        solve();
//
//    return 0;
//}