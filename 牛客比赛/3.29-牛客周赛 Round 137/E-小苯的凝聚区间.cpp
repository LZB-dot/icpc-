//#include<iostream>
//#include<vector>
//#include<stack>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    int n;
//    cin >> n;
//    vector<ll> a(n + 1);
//    vector<ll>tmp(n + 1);
//
//    ll ans = -1e18;
//    ll m = 1e18;
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//        tmp[i] = a[i] - i;
//        m = min(m, tmp[i]);
//        ans = max(ans, tmp[i] - m);
//    }
//
//    m = -1e18;
//    for (int i = 1; i <= n; ++i) {
//        tmp[i] = a[i] + i;
//        m = max(m, tmp[i]);
//        ans = max(ans, m - tmp[i]);
//    }
//
//    cout << ans << "\n";
//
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
//
//    return 0;
//}