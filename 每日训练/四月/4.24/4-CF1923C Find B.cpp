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
//    vector<ll>a(n + 1);
//    vector<ll>pre(n + 1);
//    vector<ll>cnt1(n + 1);
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//        pre[i] = pre[i - 1] + a[i];
//        cnt1[i] = cnt1[i - 1] + (a[i] == 1 ? 1 : 0);
//    }
//
//    while (q--) {
//        int l, r;
//        cin >> l >> r;
//
//        if (l == r) {
//            cout << "NO\n";
//            continue;
//        }
//
//        ll sum = pre[r] - pre[l - 1];
//        ll cnt = cnt1[r] - cnt1[l - 1];
//        ll len = r - l + 1;
//        if (sum >= len + cnt)
//            cout << "YES\n";
//        else
//            cout << "NO\n";
//
//    }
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