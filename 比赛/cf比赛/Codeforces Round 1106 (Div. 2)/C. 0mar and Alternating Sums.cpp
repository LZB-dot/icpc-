//#include<iostream>
//#include<vector>
//#include<map>
//using namespace std;
//
//typedef long long ll;
//const int MOD = 1e9 + 7;
//
//ll qpow(ll a, ll b) {
//    ll ans = 1;
//    while (b) {
//        if (b & 1)
//            ans = ans * a % MOD;
//        a = a * a % MOD;
//        b >>= 1;
//    }
//    return ans;
//}
//
//void solve() {
//    int n;
//    cin >> n;
//    vector<ll> a(n);
//
//    int c1 = 0;
//    map<ll, int>cnt;
//
//    for (int i = 0; i < n; i++) {
//        cin >> a[i];
//        if (a[i] == -1)
//            ++c1;
//        else
//            ++cnt[a[i]];
//    }
//
//  
//    ll p = 1;
//    for (auto it : cnt) {
//        ll tmp = qpow(2, it.second - 1);
//        p = p * tmp % MOD;
//    }
//
//    ll k = 0;
//    if (!cnt.empty()) {
//        auto it = cnt.begin();
//        auto nxt = it;
//
//        ++nxt;
//
//        while (nxt != cnt.end()) {
//            if (it->first + 1 == nxt->first)
//                ++k;
//            ++it;
//            ++nxt;
//        }
//    }
//
//    ll ans = 0;
//    if (c1 == 0)
//        ans = p;
//    else {
//        ll cur = qpow(2, c1 - 1);
//        ans = (cur + cur * k) % MOD;
//        ans = ans * p % MOD;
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