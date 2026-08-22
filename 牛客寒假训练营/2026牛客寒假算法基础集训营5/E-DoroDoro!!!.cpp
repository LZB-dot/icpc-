//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cmath>
//#include<cstring>
//#include<climits>
//using namespace std;
//
//typedef long long ll;
//const ll INF = 1e18;
//
//void solve() {
//    int n, m;
//    cin >> n >> m;
//
//    vector<vector<int>>grid(n + 1, vector<int>(m + 1, 0));
//    vector<int>border(n + 1, -1);
//    for (int i = 1; i <= n; ++i) {
//        for (int j = 1; j <= m; ++j) {
//            cin >> grid[i][j];
//            if (grid[i][j] == -1)
//                border[i] = j;
//        }
//    }
//
//    vector<vector<ll>>dp(n + 1, vector<ll>(2, -INF));
//
//    ll sum = 0;
//    for (int j = 1; j <= m; ++j) {
//        if (grid[n][j] == 1)
//            ++sum;
//    }
//
//    dp[n][0] = dp[n][1] = sum;
//
//    for (int i = n - 1; i >= 1; --i) {
//        int cur = border[i];
//        int nxt = border[i + 1];
//
//        ll left_ = 0, right_ = 0;
//        ll total = 0;
//
//        for (int j = 1; j <= m; ++j) {
//            if (grid[i][j] == 1) {
//                if (cur == -1)
//                    ++total;
//                else if (j < cur)
//                    ++left_;
//                else if (j > cur)
//                    ++right_;
//            }
//        }
//
//        if (cur == -1) {
//            ll mx = max(dp[i + 1][0], dp[i + 1][1]);
//            if (mx != -INF) {
//                dp[i][0] = mx + total;
//                dp[i][1] = mx + total;
//            }
//        }
//        else {
//
//            if (dp[i + 1][0] != -INF)
//                dp[i][0] = max(dp[i][0], dp[i + 1][0] + left_);
//            if (dp[i + 1][1] != -INF) {
//                if (nxt == -1 || nxt < cur - 1)
//                    dp[i][0] = max(dp[i][0], dp[i + 1][1] + left_);
//            }
//
//            if (dp[i + 1][1] != -INF)
//                dp[i][1] = max(dp[i][1], dp[i + 1][1] + right_);
//            if (dp[i + 1][0] != -INF) {
//                if (nxt == -1 || cur < nxt - 1)
//                    dp[i][1] = max(dp[i][1], dp[i + 1][0] + right_);
//            }
//        }
//    }
//
//    cout << dp[1][1] << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(NULL);
//
//    solve();
//
//    return 0;
//}