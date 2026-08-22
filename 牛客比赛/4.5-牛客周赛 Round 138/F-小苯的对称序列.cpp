//////#include<iostream>
//////#include<algorithm>
//////#include<cstring>
//////#include<vector>
//////using namespace std;
//////
//////typedef long long ll;
//////const int MAXN = 510;
//////const int MAXM = 2010;
//////const ll INF = 1e18;
//////
//////int n;
//////vector<int>nums;
//////int ans = 0;
//////int memo[MAXN][MAXN];
//////bool vis[2005];
//////
//////int dfs(int l, int r, int tar) {
//////
//////    if (l > r)
//////        return 0;
//////
//////    if (memo[l][r] != -1)
//////        return memo[l][r];
//////
//////    if (l == r)
//////        return memo[l][r] = nums[l] * 2 == tar ? 1 : 0;
//////
//////    int res = 0;
//////    if (nums[l] + nums[r] == tar)
//////        res = dfs(l + 1, r - 1, tar) + 2;
//////    res = max(res, max(dfs(l + 1, r, tar), dfs(l, r - 1, tar)));
//////
//////    return memo[l][r] = res;
//////
//////}
//////
//////void solve() {
//////    cin >> n;
//////    nums.resize(n + 1);
//////    memset(vis, 0, sizeof(vis));
//////
//////    for (int i = 1; i <= n; ++i)
//////        cin >> nums[i];
//////    int ans = 0;
//////    for (int i = 1; i <= n; ++i) {
//////        for (int j = i + 1; j <= n; ++j) {
//////            int s = nums[i] + nums[j];
//////            if (vis[s])
//////                continue;
//////            vis[s] = 1;
//////
//////            memset(memo, -1, sizeof(memo));
//////            ans = max(ans, dfs(1, n, s));
//////        }
//////    }
//////
//////    cout << ans << "\n";
//////}
//////
//////
//////int main()
//////{
//////    ios::sync_with_stdio(false);
//////    cin.tie(nullptr);
//////
//////    int T;
//////    cin >> T;
//////    while (T--)
//////        solve();
//////
//////    return 0;
//////}
////
////
////#include<iostream>
////#include<algorithm>
////#include<cstring>
////#include<vector>
////using namespace std;
////
////const int MAXN = 510;
////
////int n;
////vector<int> nums;
////int dp[MAXN][MAXN];  
////bool vis[2005];
////
////void solve() {
////    cin >> n;
////    nums.resize(n + 1);
////    memset(vis, 0, sizeof(vis));
////
////    for (int i = 1; i <= n; ++i)
////        cin >> nums[i];
////
////    int ans = 0;
////
////    for (int i = 1; i <= n; ++i) {
////        for (int j = i + 1; j <= n; ++j) {
////            int s = nums[i] + nums[j];
////            if (vis[s]) continue;
////            vis[s] = 1;
////
////            memset(dp, 0, sizeof(dp));
////
////            //长度为 1
////            for (int k = 1; k <= n; ++k) 
////                dp[k][k] = (nums[k] * 2 == s) ? 1 : 0;
////            
////
////            //按长度枚举区间
////            for (int len = 2; len <= n; ++len) {
////                for (int l = 1; l + len - 1 <= n; ++l) {
////                    int r = l + len - 1;
////
////                    dp[l][r] = max(dp[l + 1][r], dp[l][r - 1]);
////
////                    if (nums[l] + nums[r] == s) 
////                        dp[l][r] = max(dp[l][r], dp[l + 1][r - 1] + 2);
////                    
////                }
////            }
////
////            ans = max(ans, dp[1][n]);
////        }
////    }
////
////    cout << ans << "\n";
////}
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////    int T;
////    cin >> T;
////    while (T--) 
////        solve();
////    return 0;
////}
//
//
//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <cstring>
//using namespace std;
//
//const int MAXN = 505;
//int dp[MAXN][MAXN];  // 标准二维区间 DP
//
//void solve() {
//    int n;
//    cin >> n;
//    vector<int> a(n + 1), freq(1005);
//    int mx = 0;
//
//
//    for (int i = 1; i <= n; i++) {
//        cin >> a[i];
//        freq[a[i]]++;//统计数字出现次数
//        mx = max(mx, a[i]);
//    }
//
//    int ans = 0, mxs = mx * 2;
//
//    // 枚举所有可能的和 S
//    for (int S = 2; S <= mxs; S++) {
//        int tr = 0;//预测最长长度
//        for (int x = 1; x <= S / 2; x++) {
//            if (S - x > 1000)
//                continue;
//            //x+y==s
//            //如果x和y相同，只加一次
//            if (x * 2 == S) 
//                tr += freq[x];
//            //不同，加少的那一组
//            else 
//                tr += 2 * min(freq[x], freq[S - x]);
//
//        }
//
//        if (tr <= ans)
//            continue; 
// 
//        memset(dp, 0, sizeof(dp));
//
//        for (int i = 1; i <= n; i++) 
//            dp[i][i] = (a[i] * 2 == S) ? 1 : 0;
//        
//
//        for (int len = 2; len <= n; len++) {
//            for (int l = 1; l + len - 1 <= n; l++) {
//                int r = l + len - 1;
//
//                dp[l][r] = max(dp[l + 1][r], dp[l][r - 1]);
//
//                if (a[l] + a[r] == S) 
//                    dp[l][r] = max(dp[l][r], dp[l + 1][r - 1] + 2);
//                
//            }
//        }
//
//        ans = max(ans, dp[1][n]);
//    }
//
//    cout << ans << endl;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//    int T;
//    cin >> T;
//    while (T--) 
//        solve();
//    return 0;
//}


