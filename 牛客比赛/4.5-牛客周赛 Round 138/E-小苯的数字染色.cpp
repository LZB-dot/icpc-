//#include<iostream>
//#include<algorithm>
//#include<cstring>
//#include<vector>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 2e5 + 10;
//const ll INF = 1e18;
//
//
//void solve() {
//    int n;
//    cin >> n;
//
//    vector<int>nums(n + 1);
//    for (int i = 1; i <= n; ++i)
//        cin >> nums[i];
//
//    //以当前位数字为左端点的最大值所以
//    ll best1 = -INF, best2 = -INF;
//    //来到第i位的最大值
//    vector<ll>dp(n + 1);
//    for (int i = 1; i <= n; ++i) {
//        //不选当前位
//        dp[i] = dp[i - 1];
//
//        if (nums[i] & 1) {
//            if (best1 != -INF)
//                dp[i] = max(dp[i], best1 + nums[i]);
//            best1 = max(best1, dp[i - 1] + nums[i]);
//        }
//        else {
//            if (best2 != -INF)
//                dp[i] = max(dp[i], best2 + nums[i]);
//            best2 = max(best2, dp[i - 1] + nums[i]);
//        }
//    }
//
//    cout << max(0LL, dp[n]) << "\n";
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