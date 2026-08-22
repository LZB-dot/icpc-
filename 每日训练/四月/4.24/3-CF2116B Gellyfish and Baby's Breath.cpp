//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <climits>
//using namespace std;
//
//typedef long long ll;
//const int MOD = 998244353;
//const int MAXN = 1e6 + 10;
//
//ll qpow(ll a, ll b) {
//    a %= MOD;
//    ll res = 1;
//    while (b) {
//        if (b & 1)
//            res = (res * a) % MOD;
//        b >>= 1;
//        a = (a * a) % MOD;
//    }
//    return res;
//}
//
//void solve() {
//    int n;
//    cin >> n;
//    vector<ll> p(n), q(n);
//    for (int i = 0; i < n; ++i)
//        cin >> p[i];
//    for (int i = 0; i < n; ++i)
//        cin >> q[i];
//
//    int j = 0, k = 0;
//    for (int i = 0; i < n; ++i) {
//        if (p[i] > p[j])
//            j = i;
//        if (q[i] > q[k])
//            k = i;
//
//        ll a1 = max(p[j], q[i - j]);
//        ll b1 = min(p[j], q[i - j]);
//        ll s1 = (a1 << 32) | b1;
//
//        ll a2 = max(p[i - k], q[k]);
//        ll b2 = min(p[i - k], q[k]);
//        ll s2 = (a2 << 32) | b2;
//
//        if (s1 > s2) {
//            ll ans = (qpow(2, p[j]) + qpow(2, q[i - j])) % MOD;
//            cout << ans << " ";
//        }
//        else {
//            ll ans = (qpow(2, p[i - k]) + qpow(2, q[k])) % MOD;
//            cout << ans << " ";
//        }
//    }
//    cout << "\n";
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