//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//
//    int n;
//    cin >> n;
//    vector<int> a(n + 1);
//    int ans = 0;
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//        ans = max(ans, a[i]);
//    }
//
//    //l 到 r合并成一个数的最大值
//    vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));
//
//    //一个数初始最大值为本身
//    for (int i = 1; i <= n; ++i)
//        dp[i][i] = a[i];
//
//    //遍历不同长度的子串
//    for (int len = 2; len <= n; len++) {
//        for (int l = 1; l + len - 1 <= n; l++) {
//            int r = l + len - 1;
//            dp[l][r] = 0;
//
//            for (int k = l; k < r; k++) {
//                if (dp[l][k] != 0 && dp[k + 1][r] != 0 && dp[l][k] == dp[k + 1][r]) {
//                    dp[l][r] = dp[l][k] + 1;
//                    ans = max(ans, dp[l][r]);
//                }
//            }
//        }
//    }
//
//    cout << ans << "\n";
//    return 0;
//}