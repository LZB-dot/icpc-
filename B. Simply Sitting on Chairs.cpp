////#include<iostream>
////#include<vector>
////using namespace std;
////
////int n;
////vector<int> mark;
////vector<bool> vis;
////
////int dfs(int i) {
////    if (i > n) 
////        return 0;
////
////    if (vis[i]) 
////        return 0;
////
////    int ans = dfs(i + 1);
////
////    vis[mark[i]] = true;
////    ans = max(ans, 1 + dfs(i + 1));
////    vis[mark[i]] = false; 
////
////    return ans;
////}
////
////void solve() {
////    cin >> n;
////    mark.resize(n + 1);
////    vis.assign(n + 1, false); 
////
////    for (int i = 1; i <= n; ++i) 
////        cin >> mark[i];
////    
////
////    cout << dfs(1) << "\n";
////}
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////
////    int T;
////    cin >> T;
////    while (T--) {
////        solve();
////    }
////    return 0;
////}
//
//#include<iostream>
//#include<vector>
//using namespace std;
//
//int n;
//vector<int> mark;
//vector<bool> vis;
//
//
//void solve() {
//    cin >> n;
//    mark.resize(n + 1);
//    vis.assign(n + 1, false); 
//
//    for (int i = 1; i <= n; ++i) 
//        cin >> mark[i];
//    
//    //i-n的最大可做椅子数量
//    vector<int>dp(n + 2, 0);
//    dp[0] = 0;
//    for (int i = n; i >= 1; --i) {
//        if (vis[i])
//            dp[i] = 0;
//        else {
//            int op1 = dp[i + 1];
//
//            vis[mark[i]] = true;
//            int op2 = 1 + dp[i - 1];
//            vis[mark[i]] = false;
//        
//            dp[i] = max(op1, op2);
//        }
//
//    }
//
//    cout << dp[1] << '\n';;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) {
//        solve();
//    }
//    return 0;
//}
//
