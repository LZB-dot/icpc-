//#include <iostream>
//#include <vector>
//#include <numeric>
//#include <algorithm>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    ll n;
//    int m;
//    cin >> n >> m;
//
//    vector<ll> cnt(65, 0);
//    ll sum = 0;
//
//    for (int i = 1; i <= m; ++i) {
//        ll a;
//        cin >> a;
//        sum += a;
//
//        int bit = 0;
//        while ((1LL << bit) < a)
//            ++bit;
//        cnt[bit]++;
//    }
//
//    if (sum < n) {
//        cout << "-1\n";
//        return;
//    }
//
//    ll ans = 0;
//    for (int i = 0; i < 62; ++i) {
//        if ((n >> i) & 1) {
//            if (cnt[i] > 0)
//                cnt[i]--;
//            else {
//                int j = i + 1;
//                while (j < 62 && cnt[j] == 0)
//                    ++j;
//
//                cnt[j]--;
//                for (int k = j - 1; k >= i; --k) {
//                    cnt[k] += 1;
//                    ans++;
//                }
//                cnt[i] += 1;
//            }
//        }
//
//        if (cnt[i] > 1) {
//            cnt[i + 1] += cnt[i] / 2;
//            cnt[i] %= 2;
//        }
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