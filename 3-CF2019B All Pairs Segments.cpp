//#include <iostream>
//#include <vector>
//#include <map>
//#include <algorithm>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    int n, q;
//    cin >> n >> q;
//
//    vector<ll> x(n + 1);
//    for (int i = 1; i <= n; ++i)
//        cin >> x[i];
//
//    map<ll, ll> cnt;
//
//    for (int p = 1; p <= n; p++) {
//        ll cover = 1LL * p * (n - p + 1) - 1;
//        cnt[cover]++;
//    }
//
//    for (int i = 1; i <= n - 1; i++) {
//        ll len = x[i + 1] - x[i] - 1;
//        ll cover = 1LL * i * (n - i);
//        cnt[cover] += len;
//    }
//
//    while (q--) {
//        ll k;
//        cin >> k;
//        cout << cnt[k] << " ";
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
//    while (T--)
//        solve();
//
//    return 0;
//}