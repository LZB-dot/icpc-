//#include <bits/stdc++.h>
//using namespace std;
//
//typedef long long ll;
//
//vector<ll> cnt;
//int n;
//
//bool check(int x) {
//
//    vector<ll> tmp(x);
//    for (int i = 0; i <= min(x - 1, n); ++i)
//        tmp[i] = cnt[i];
//
//    for (int i = x; i <= n; ++i)
//        tmp[0] += cnt[i];
//
//    ll need = 1;
//    for (int i = x - 1; i > 0; --i) {
//        if (tmp[i] >= need) {
//            tmp[0] += tmp[i] - need;
//        }
//        else {
//            need = need * 2 - tmp[i];
//            if (need > 200000000000000LL)
//                return false;
//        }
//    }
//
//    return need <= tmp[0];
//}
//
//void solve() {
//    cin >> n;
//    cnt.assign(n + 1, 0);
//
//    ll total = 0;
//    int mx = -1;
//    for (int i = 0; i <= n; ++i) {
//        cin >> cnt[i];
//        total += cnt[i];
//        if (cnt[i] > 0)
//            mx = i;
//    }
//
//    if (total == 1) {
//        if (mx == 0)
//            mx = 1;
//        cout << mx << "\n";
//        return;
//    }
//
//    int l = 1, r = mx + 65;
//    int ans = 1;
//    while (l <= r) {
//        int mid = l + ((r - l) >> 1);
//        if (check(mid)) {
//            ans = mid;
//            l = mid + 1;
//        }
//        else
//            r = mid - 1;
//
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