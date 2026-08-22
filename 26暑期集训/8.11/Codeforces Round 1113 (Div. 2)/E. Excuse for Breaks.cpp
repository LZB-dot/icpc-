//#include<iostream>
//#include<vector>
//#include<string>
//#include<algorithm>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    ll n, m, d;
//    cin >> n >> m >> d;
//
//    vector<ll>p(m + 1, 0), r(m + 1, 0);
//    vector<ll>pre(m + 1, 0);
//    for (int i = 1; i <= m; ++i) {
//        cin >> p[i] >> r[i];
//        pre[i] = pre[i - 1] + r[i];
//    }
//
//    ll limit = pre[m] + n * d;
//
//    for (int i = 1; i <= m; ++i) {
//        if (p[i] + 1 > n)
//            continue;
//
//        ll sum = p[i] * d + pre[i];
//
//        if (sum * n > limit * (p[i] + 1)) {
//            cout << "YES\n";
//            return;
//        }
//    }
//
//    for (int i = 1; i <= m; ++i) {
//        if (p[i] + 1 > n)
//            continue;
//
//        ll s1 = p[i] * d + pre[i];
//        int len = p[i] + 1;
//        ll p1 = s1 * n - len * limit;
//
//        for (int j = 0; j <= m; ++j) {
//            ll s2 = (p[j] * d + pre[j]);
//            ll p2 = s2 * n - p[j] * limit;
//
//            ll rem = (len + p[j]) % n;
//
//            int idx = upper_bound(p.begin() + 1, p.end(), rem) - p.begin() - 1;
//            ll s3 = (rem * d + pre[idx]);
//            ll p3 = s3 * n - rem * limit;
//
//            if (p1 + p2 > p3) {
//                cout << "YES\n";
//                return;
//            }
//        }
//
//    }
//    cout << "NO\n";
//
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