//#include<iostream>
//#include<vector>
//#include<climits>
//#include<cstring>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 5005;
//
//int n;
//vector<int> a;
//ll pre[MAXN]; 
//void solve() {
//    cin >> n;
//    a.resize(n + 1); 
//    for (int i = 1; i <= n; i++)
//        cin >> a[i];
//
//    //预处理前缀异或和
//    for (int i = 1; i <= n; i++)
//        pre[i] = pre[i - 1] ^ a[i];
//
//    // dp[i]：前i个位置染红的最小代价，初始为极大值
//    vector<ll>dp(n + 1, 1e18);
//    dp[0] = 0; // 边界条件：前0个位置代价为0
//    for (int i = 1; i <= n; ++i) {
//        // 转移1：单独染第i个位置
//        dp[i] = dp[i - 1] + a[i];
//        ll mi = 1e18; // 维护dp[j-1]的最小值，j从i到1
//        for (int j = i; j >= 1; --j) {
//            mi = min(mi, dp[j - 1]);
//            // 转移2：染[j,i]区间，代价为mi + 区间[j,i]的异或和
//            dp[i] = min(dp[i], mi + (pre[i] ^ pre[j - 1]));
//        }
//    }
//    cout << dp[n] << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false); 
//    cin.tie(nullptr);
//
//    int t;
//    cin >> t;
//    while (t--)
//        solve();
//    return 0;
//}