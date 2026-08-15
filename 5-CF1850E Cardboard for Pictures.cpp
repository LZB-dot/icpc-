//#include <iostream>
//#include <vector>
//#include <map>
//#include <algorithm>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    ll n, c;
//    cin >> n >> c;
//
//    ll sum = 0, square = 0;
//    for (int i = 1; i <= n; ++i) {
//        ll x;
//        cin >> x;
//        sum += x ;
//        square += x * x;
//    }
//
//    c -= square;
//    c /= 4;
//
//    ll l = 0, r = c;
//    while (l <= r) {
//        ll mid = l + (r - l >> 1);
//
//        ll cur = mid * mid + sum * mid;
//        if (cur == c) {
//            cout << mid << "\n";
//            return;
//        }
//
//        if (cur > c)
//            r = mid - 1;
//        else
//            l = mid + 1;
//
//    }
//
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