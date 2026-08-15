//#include <iostream>
//#include <vector>
//
//using namespace std;
//
//typedef long long ll;
//
//vector<ll>sum;
//ll n, q;
//
//
//ll cal(ll x) {
//    if (x == 0)
//        return 0LL;
//
//    ll k = x / n;
//    ll remain = x % n;
//
//    ll res = k * sum[n];
//
//    ll sta = k;
//    ll ed = k + remain;
//
//    res += sum[ed] - sum[sta];
//
//    return res;
//
//}
//
//void solve() {
//    cin >> n >> q;
//
//    vector<ll>a(n);
//    sum.resize(2 * n + 1);
//    for (ll i = 0; i < n; ++i) {
//        cin >> a[i];
//        sum[i + 1] = sum[i] + a[i];
//    }
//
//    for (ll i = 0; i < n; ++i)
//        sum[i + n + 1] = sum[i + n] + a[i];
//
//
//    while (q--) {
//        ll l, r;
//        cin >> l >> r;
//
//        cout << cal(r) - cal(l - 1) << "\n";
//    }
//
//    return;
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