//
//////复杂度太高
//
////#include<iostream>
////#include<vector>
////#include<algorithm>
////#include<cstring>
////
////using namespace std;
////
////typedef long long ll;
////
////const int MAXN = 1000005;
////const int INF = 0x3f3f3f3f;
////int dp[MAXN];
////
////void solve() {
////    ll s, m;
////    cin >> s >> m;
////
////
////    vector<ll> nums;
////    for (ll i = 1; i <= m && i <= s; ++i) 
////        if ((i & m) == i) 
////            nums.push_back(i);
////
////
////
////    for (int i = 0; i <= s; ++i) 
////        dp[i] = INF;
////
////    dp[0] = 0;
////
////    for (int i = 0; i < nums.size(); ++i) {
////        for (int j = nums[i]; j <= s; ++j) {
////            if (dp[j - nums[i]] != INF) 
////                dp[j] = min(dp[j], dp[j - nums[i]] + 1);
////        }
////    }
////
////    if (s > 0 && nums.empty()) 
////        cout << -1 << "\n";
////    else if (dp[s] == INF) 
////        cout << -1 << "\n";
////    else 
////        cout << dp[s] << "\n";
////    
////}
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////
////    int T;
////    cin >> T;
////    while (T--)
////        solve();
////
////    return 0;
////}
//
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cstring>
//
//using namespace std;
//
//typedef long long ll;
//
//// 每次测试用例都重新初始化，避免污染
//vector<ll> a(65);  
//vector<bool> vis(65); 
//
//bool check(ll x) {
//    vector<ll> tmp = a; 
//
//
//    for (int i = 63; i > 0; --i) {
//        if (!vis[i]) {
//            tmp[i - 1] += tmp[i] * 2;
//            tmp[i] = 0;
//        }
//        else if (tmp[i] > x) { 
//            ll need = tmp[i] - x;
//            tmp[i - 1] += need * 2; 
//            tmp[i] = x; 
//        }
//    }
//
//    if (tmp[0] == 0) 
//        return true; 
//    if (tmp[0] > x || !vis[0]) 
//        return false;
//
//    return true;
//}
//
//void solve() {
//    ll s, m;
//    cin >> s >> m;
//
//    fill(a.begin(), a.end(), 0);
//    fill(vis.begin(), vis.end(), false);
//
//    ll ss = s;
//    for (int i = 0; i <= 63; ++i) {
//        a[i] = (ss >> i) & 1; 
//    }
//
//    ll mm = m;
//    for (int i = 0; i <= 63; ++i) 
//        if ((mm >> i) & 1) 
//            vis[i] = true;
//
//
//    ll ans = -1;
//    ll l = 0, r = s; 
//    while (l <= r) {
//        ll mid = l + (r - l >> 1);
//        if (check(mid)) {
//            ans = mid;
//            r = mid - 1; 
//        }
//        else 
//            l = mid + 1;
//    }
//
//    cout << ans << "\n";
//}
//
//int main() {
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