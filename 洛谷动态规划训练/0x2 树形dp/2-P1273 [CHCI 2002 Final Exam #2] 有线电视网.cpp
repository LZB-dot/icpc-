////#include <iostream>
////#include <vector>
////#include <cstring>
////using namespace std;
////
////const int MAXN = 3005;
////const int INF = 0x3f3f3f3f;
////
////int n, m;
////vector<pair<int, int>> adj[MAXN];  // 邻接表：存子节点 + 费用
////int val[MAXN];                     // 用户付费
////
////struct Info {
////    int dp[MAXN];
////    Info() {
////        memset(dp, -INF, sizeof(dp));
////        dp[0] = 0;
////    }
////};
////
////Info dfs(int u) {
////    Info res;
////
////    if (u > n - m) {
////        res.dp[1] = val[u];  
////        return res;
////    }
////
////    for (auto& edge : adj[u]) {
////        int v = edge.first;
////        int c = edge.second;
////        Info son = dfs(v);
////
////        //背包逆序
////        //遍历原来父亲的用户可能性
////        for (int i = m; i >= 0; --i) {
////            if (res.dp[i] == -INF)
////                continue;
////
////            //遍历孩子的
////            for (int j = 0; j <= m; ++j) {
////                if (son.dp[j] == -INF)
////                    continue;
////
////                res.dp[i + j] = max(res.dp[i + j], res.dp[i] + son.dp[j] - c);
////            }
////        }
////    }
////
////    return res;
////}
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////
////    cin >> n >> m;
////
////    for (int u = 1; u <= n - m; ++u) {
////        int k;
////        cin >> k;
////        while (k--) {
////            int a, c;
////            cin >> a >> c;
////            adj[u].emplace_back(a, c);
////        }
////    }
////
////    // 读入用户付费
////    for (int u = n - m + 1; u <= n; ++u) {
////        cin >> val[u];
////    }
////
////    Info ans = dfs(1);
////
////    // 找最大人数，收益 >= 0
////    for (int i = m; i >= 0; --i) {
////        if (ans.dp[i] >= 0) {
////            cout << i << "\n";
////            return 0;
////        }
////    }
////
////    return 0;
////}
//
//
//#include <iostream>
//#include <vector>
//#include <cstring>
//using namespace std;
//
//const int MAXN = 3005;
//const int INF = 0x3f3f3f3f;
//
//int n, m;
//vector<pair<int, int>> adj[MAXN];  // 邻接表：存子节点 + 费用
//int val[MAXN];                     // 用户付费
//
//int dp[MAXN][MAXN];
//int sz[MAXN];
//
//void dfs(int u) {
//
//    memset(dp[u], -INF, sizeof(dp[u]));
//    dp[u][0] = 0;
//
//    if (u > n - m) {
//        dp[u][1] = val[u];
//        sz[u] = 1;
//        return;
//    }
//
//    sz[u] = 0;
//    for (auto& edge : adj[u]) {
//        int v = edge.first;
//        int w = edge.second;
//
//        dfs(v);
//
//        for (int i = sz[u]; i >= 0; --i) {
//            if (dp[u][i] == -INF)
//                continue;
//            for (int j = 0; j <= sz[v]; ++j) {
//                if (dp[v][j] == -INF)
//                    continue;
//
//                dp[u][i + j] = max(dp[u][i + j], dp[u][i] + dp[v][j] - w);
//            }
//        }
//        sz[u] += sz[v];
//
//    }
//
//    return;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> m;
//
//    for (int u = 1; u <= n - m; ++u) {
//        int k;
//        cin >> k;
//        while (k--) {
//            int a, c;
//            cin >> a >> c;
//            adj[u].emplace_back(a, c);
//        }
//    }
//
//    for (int u = n - m + 1; u <= n; ++u)
//        cin >> val[u];
//
//
//    dfs(1);
//
//    for (int i = m; i >= 0; --i) {
//        if (dp[1][i] >= 0) {
//            cout << i << "\n";
//            return 0;
//        }
//    }
//
//    return 0;
//}