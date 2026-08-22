//
////https://www.luogu.com.cn/problem/P10911
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<unordered_map>
//#include<climits>
//#include<queue>
//using namespace std;
//
//typedef long long ll;
//typedef unsigned long long ull;
//const int MAXN = 1e6 + 10;
//const ll INF = 1e18;
//
//int rev(int x) {
//    int ans = 0;
//    while (x) {
//        if (x & 1)
//            ans = (ans << 1) + 1;
//        else
//            ans = ans << 1;
//
//        x >>= 1;
//    }
//
//    return ans;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, m;
//    cin >> n >> m;
//
//    vector<int> b(n + 1, 0);
//    ll sum = 0;
//    for (int i = 1; i <= n; ++i) {
//        int x;
//        cin >> x;
//        sum += x;
//        b[i] = rev(x) - x;
//    }
//
//
//    vector<vector<vector<ll>>>dp(n + 1,
//        vector<vector<ll>>(m + 1, vector <ll>(2, -INF)));
//
//    dp[1][1][1] = b[1];
//    dp[1][0][0] = 0;
//
//    for (int i = 1; i <= n; ++i) {
//
//        for (int j = 0; j <= m; ++j) {
//            dp[i][j][0] = max(dp[i - 1][j][1], dp[i - 1][j][0]);
//
//            if (dp[i - 1][j][1] != -INF)
//                dp[i][j][1] = dp[i - 1][j][1] + b[i];
//
//            if (j > 0)
//                dp[i][j][1] = max(dp[i][j][1], dp[i - 1][j - 1][0] + b[i]);
//        }
//    }
//
//    ll ans = 0;
//    for (int i = 0; i <= m; ++i)
//        ans = max({ ans,dp[n][i][1],dp[n][i][0] });
//
//    cout << ans + sum << "\n";
//
//    return 0;
//}