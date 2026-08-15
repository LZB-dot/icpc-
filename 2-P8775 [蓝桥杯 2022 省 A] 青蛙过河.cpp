//
//
////https://www.luogu.com.cn/problem/P8775
//
//
//
//#include <iostream>
//#include <vector>
//using namespace std;
//
//typedef long long ll;
//
//int n;
//ll x;
//vector<int> stone;
//vector<ll> sum;
//
//bool check(int mid) {
//    for (int i = 0; i < n - mid; ++i) {
//        ll cur = sum[i + mid] - sum[i];
//        if (cur < 2 * x) {
//            return false;
//        }
//    }
//    return true;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> x;
//
//    stone.resize(n, 0);
//    sum.resize(n, 0);
//
//    for (int i = 1; i < n; ++i) {
//        cin >> stone[i];
//        sum[i] = sum[i - 1] + stone[i];
//    }
//
//    int ans = n;
//    int l = 1, r = n;
//
//    while (l <= r) {
//        int mid = l + ((r - l) >> 1);
//        if (check(mid)) {
//            ans = mid;
//            r = mid - 1;
//        }
//        else {
//            l = mid + 1;
//        }
//    }
//
//    cout << ans << "\n";
//
//    return 0;
//}