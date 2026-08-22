//#include<iostream>
//#include<algorithm>
//#include<cstring>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    ll x, y;
//    cin >> x >> y;
//
//    ll ans = 0;
//    for (int i = 0; i <= 32; ++i) {
//        ll a = x >> i;
//        for (int j = 0; j <= 32; ++j) {
//            ll b = y >> j;
//            ans = max(ans, a ^ b);
//        }
//    }
//
//    cout << ans << "\n";
//}
//
//
//int main()
//{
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