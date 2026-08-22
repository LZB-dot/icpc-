//#include <iostream>
//#include <vector>
//#include <algorithm>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    int n;
//    ll h;
//    cin >> n >> h;
//
//    vector<ll> cols(n + 1);
//    for (int i = 1; i <= n; ++i) 
//        cin >> cols[i];
//
//    vector<ll> areas(n + 1, 0);
//
//    for (int i = 1; i <= n; ++i) {
//        areas[i] = h - cols[i];
//
//        ll cur = cols[i];
//        for (int j = i - 1; j >= 1; --j) {
//            cur = max(cur, cols[j]);
//            areas[i] += h - cur;
//        }
//
//        cur = cols[i];
//        for (int j = i + 1; j <= n; ++j) {
//            cur = max(cur, cols[j]);
//            areas[i] += h - cur;
//        }
//    }
//
//    ll ans = 0;
//    for (int i = 1; i <= n; ++i) {
//        int p = i; 
//        for (int j = i; j <= n; ++j) {
//            if (cols[j] > cols[p])
//                p = j;
//
//            ll cur = areas[i] + areas[j] - areas[p];
//            ans = max(ans, cur);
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