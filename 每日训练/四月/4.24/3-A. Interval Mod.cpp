//#include <iostream>
//#include <vector>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    ll n, k, p, q;
//    cin >> n >> k >> p >> q;
//    //pÐ¡£¬q´ó
//    if (p > q)
//        swap(p, q);
//
//    vector<ll>a(n + 1);
//    for (ll i = 1; i <= n; ++i)
//        cin >> a[i];
//
//    ll ans = 0;
//    ll cur1 = 0, cur2 = 0;
//
//    vector<ll>p1(n + 1), p2(n + 1);
//    for (ll i = 1; i <= k; ++i) {
//        p1[i] = a[i] % p;
//        p2[i] = a[i] % q % p;
//
//        ll best = min(p1[i], p2[i]);
//
//        ans += best;
//
//        p1[i] -= best;
//        p2[i] -= best;
//
//        cur1 += p1[i];
//        cur2 += p2[i];
//    }
//
//    ll mi1 = cur1, mi2 = cur2;
//
//    for (ll r = k + 1; r <= n; ++r) {
//        p1[r] = a[r] % p;
//        p2[r] = a[r] % q % p;
//
//        ll l = r - k;
//        ll best = min(p1[r], p2[r]);
//
//        ans += best;
//
//        p1[r] -= best;
//        p2[r] -= best;
//
//        cur1 += p1[r] - p1[l];
//        cur2 += p2[r] - p2[l];
//
//        mi1 = min(mi1, cur1);
//        mi2 = min(mi2, cur2);
//    }
//
//    ans += min(mi1, mi2);
//    cout << ans << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    ll T;
//    cin >> T;
//    while (T--)
//        solve();
//    return 0;
//}