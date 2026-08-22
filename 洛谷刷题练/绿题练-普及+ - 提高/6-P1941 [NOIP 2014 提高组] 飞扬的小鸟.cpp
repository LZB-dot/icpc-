//#include<iostream>
//#include<algorithm>
//#include<cstring>
//using namespace std;
//
//const int MAXN = 10010;
//const int MAXM = 2010;
//const int INF = 0x3f3f3f3f;
//
//int n, m, k;
//int x[MAXN], y[MAXN];
//int low[MAXN], high[MAXN];
//bool has[MAXN];
//int dp[MAXN][MAXM];
//
//int main()
//{
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//
//    // 初始化全INF
//    memset(dp, 0x3f, sizeof(dp));
//    memset(has, 0, sizeof(has));
//    memset(low, 0, sizeof(low));
//    memset(high, 0, sizeof(high));
//
//    cin >> n >> m >> k;
//
//    // 1~n 下标（和正确代码一致）
//    for (int i = 1; i <= n; i++) {
//        cin >> x[i] >> y[i];
//    }
//
//    // 管道输入
//    for (int i = 1; i <= k; i++) {
//        int p, l, h;
//        cin >> p >> l >> h;
//        has[p] = 1;
//        low[p] = l;
//        high[p] = h;
//    }
//
//    for (int j = 1; j <= m; j++) dp[0][j] = 0;
//
//    int cnt = 0;
//
//    for (int i = 1; i <= n; i++) {
//        for (int j = 0; j <= m; j++) 
//            dp[i][j] = INF;
//
//        for (int j = x[i] + 1; j <= m + x[i]; j++) {
//            if (j - x[i] >= 0) {
//                dp[i][j] = min(dp[i - 1][j - x[i]], dp[i][j - x[i]]) + 1;
//            }
//        }
//        for (int j = m + 1; j <= m + x[i]; j++) {
//            dp[i][m] = min(dp[i][m], dp[i][j]);
//        }
//
//        for (int j = 1; j <= m - y[i]; j++) {
//            dp[i][j] = min(dp[i][j], dp[i - 1][j + y[i]]);
//        }
//
//        if (has[i]) {
//            bool ok = false;
//            for (int j = 0; j <= m; j++) {
//                if (j <= low[i] || j >= high[i]) 
//                    dp[i][j] = INF;
//                else 
//                    if (dp[i][j] < INF) ok = true;
//                
//            }
//            if (!ok) {
//                cout << "0\n" << cnt << "\n";
//                return 0;
//            }
//            cnt++;
//        }
//    }
//
//    int ans = INF;
//    for (int j = 1; j <= m; j++) 
//        ans = min(ans, dp[n][j]);
//    cout << "1\n" << ans << "\n";
//
//    return 0;
//}