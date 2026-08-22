//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//
//typedef long long ll;
//const ll INF = 1e18;
//
//void solve() {
//    int n, m;
//    ll k;
//    cin >> n >> m >> k;
//
//    vector<vector<int>> grid(n, vector<int>(m));
//    for (int i = 0; i < n; ++i)
//        for (int j = 0; j < m; ++j)
//            cin >> grid[i][j];
//
//    //到达 (i, j) 的最小总成本
//    vector<vector<ll>> dp(n, vector<ll>(m, INF));
//
//    // g[j][t] 表示在当前行左移 t 次时，到达第 j 列的路径数值和
//    vector<vector<ll>> g(m, vector<ll>(m, INF));
//
//    for (int i = 0; i < n; ++i) {
//        for (int t = 0; t < m; ++t) {
//            for (int j = 0; j < m; ++j) {
//                ll val = grid[i][(j + t) % m];
//
//                if (i == 0) {
//                    if (j == 0) 
//                        g[j][t] = val;
//                    else 
//                        g[j][t] = g[j - 1][t] + val;
//                }
//                else {
//                    ll up = dp[i - 1][j];
//                    ll l = (j == 0) ? INF : g[j - 1][t];
//
//                    g[j][t] = min(up, l) + val;
//                }
//
//                dp[i][j] = min(dp[i][j], g[j][t] + t * k);
//            }
//        }
//    }
//
//    cout << dp[n - 1][m - 1] << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//
//    while (T--)
//        solve();
//
//    return 0;
//}