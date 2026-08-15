//#include <iostream>
//#include <vector>
//#include <cmath>
//#include <algorithm>
//using namespace std;
//
//const int MAXN = 1505;
//int head[MAXN], nxt[MAXN << 1], to[MAXN << 1];
//int cnt = 1;
//int n;
//vector<vector<int>>dp;
//
//void add(int u, int v) {
//    nxt[cnt] = head[u];
//    to[cnt] = v;
//    head[u] = cnt++;
//}
//
//void dfs(int u, int fa) {
//
//    dp[u][0] = 0;
//    dp[u][1] = 1;
//
//    for (int i = head[u]; i; i = nxt[i]) {
//        int v = to[i];
//
//        if (v == fa)
//            continue;
//
//        dfs(v, u);
//
//        dp[u][0] += dp[v][1];
//        dp[u][1] += min(dp[v][1], dp[v][0]);
//    }
//}
//
//
//int main()
//{
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n;
//
//    for (int i = 0; i < n; ++i) {
//        int u, t, v;
//        cin >> u >> t;
//        for (int j = 0; j < t; ++j) {
//            cin >> v;
//            add(u, v);
//            add(v, u);
//        }
//    }
//
//    dp.resize(n, vector<int>(2, 0));
//
//    dfs(0, -1);
//    int ans = min(dp[0][0], dp[0][1]);
//    cout << ans << "\n";
//
//    return 0;
//}