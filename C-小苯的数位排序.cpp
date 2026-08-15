//#include<iostream>
//#include<algorithm>
//#include<cstring>
//#include<vector>
//using namespace std;
//
//typedef long long ll;
//
//ll cal(ll x) {
//    ll ans = 0;
//    while (x) {
//        ans += x % 10;
//        x /= 10;
//    }
//    return ans;
//}
//
//void solve() {
//    int n;
//    cin >> n;
//    vector<ll>nums(n + 1);
//
//    for (int i = 1; i <= n; ++i)
//        cin >> nums[i];
//
//    ll cur = nums[n];
//    int ans = 0;
//    for (int i = n - 1; i >= 1; --i) {
//        ll tmp = nums[i];
//
//        while (tmp > cur) {
//            if (tmp <= 9) {
//                cout << "-1\n";
//                return;
//            }
//            tmp = cal(tmp);
//            ++ans;
//
//        }
//        cur = tmp;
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