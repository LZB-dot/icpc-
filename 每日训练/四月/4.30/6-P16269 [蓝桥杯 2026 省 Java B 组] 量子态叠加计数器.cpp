//#include <iostream>
//#include <vector>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    int n, t, k;
//    cin >> n >> t >> k;
//
//    ll ans = 0;
//    for (int i = 0; i < n; ++i) {
//        vector<int> a(t);
//        for (int j = 0; j < t; ++j)
//            cin >> a[j];
//
//        int l1 = 0, l2 = 0, cnt1 = 0, cnt2 = 0;
//
//        for (int r = 0; r < t; ++r) {
//            cnt1 += a[r];
//            cnt2 += a[r];
//
//            while (cnt1 > k) {
//                if (a[l1] == 1)
//                    cnt1--;
//                l1++;
//            }
//
//            while (l2 <= r && (cnt2 > k || (cnt2 == k && k >= 0))) {
//                if (a[l2] == 1) 
//                    cnt2--;
//                l2++;
//            }
//
//            if (l2 > l1) 
//                ans += (l2 - l1);
//        }
//    }
//    cout << ans << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    solve();
//
//    return 0;
//}