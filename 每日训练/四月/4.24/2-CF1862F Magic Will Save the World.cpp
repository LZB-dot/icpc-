////#include <iostream>
////#include <vector>
////#include <algorithm>
////#include <cstring>
////#include <unordered_map>
////#include <set>
////#include <climits>
////using namespace std;
////
////typedef long long ll;
////const int MAXN = 100;
////
////ll w, f;
////int n;
////vector<int>s;
////ll total ;
////
////int ans;
////
////void dfs(int i, ll sumw) {
////    if (i > n) {
////        int p1 = (sumw + w - 1) / w;
////        int p2 = (total - sumw + f - 1) / f;
////        int cur = max(p1, p2);
////        ans = min(cur, ans);
////    }
////
////    dfs(i + 1, sumw);
////    dfs(i + 1, sumw + s[i]);
////}
////
////void solve() {
////    total = 0;
////    ans = INT_MAX;
////
////    cin >> w >> f;
////    cin >> n;
////    s.resize(n + 1);
////    for (int i = 1; i <= n; ++i) {
////        cin >> s[i];
////        total += s[i];
////    }
////
////    dfs(1, 0);
////
////    cout << ans << "\n";
////}
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////
////    int T;
////    cin >> T;
////
////    while (T--)
////        solve();
////
////    return 0;
////}
//
//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <cstring>
//#include <unordered_map>
//#include <set>
//#include <climits>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 1e6 + 10;
//
//ll w, f;
//int n;
//vector<int>s;
//bool dp[MAXN];
//
//ll total;
//
//
//void solve() {
//
//    cin >> w >> f;
//    cin >> n;
//    s.resize(n + 1);
//    memset(dp, 0, sizeof(dp));
//    total = 0;
//
//    for (int i = 1; i <= n; ++i) {
//        cin >> s[i];
//        total += s[i];
//    }
//
//    dp[0] = 1;
//    for (int i = 1; i <= n; ++i) {
//        for (ll j = total; j >= s[i]; --j)
//            if (dp[j - s[i]])
//                dp[j] = 1;
//    }
//
//    ll ans = LLONG_MAX;
//    for (ll sumw = 0; sumw <= total; ++sumw) {
//        if (dp[sumw]) {
//            ll sumf = total - sumw;
//            ll tw = (sumw + w - 1) / w;
//            ll tf = (sumf + f - 1) / f;
//            ans = min(ans, max(tw, tf));
//        }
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
//
//    while (T--)
//        solve();
//
//    return 0;
//}
//
