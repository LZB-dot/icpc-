//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <climits>
//
//using namespace std;
//
//#define ll long long
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) {
//        int n;
//        ll k;
//        cin >> n >> k;
//        vector<ll> nums(n);
//        for (int i = 0; i < n; ++i) {
//            cin >> nums[i];
//        }
//
//        ll ans = LLONG_MIN;
//
//        ans = max(ans, nums[0] + k);
//        ans = max(ans, k + nums[n - 1]);
//        for (int i = 0; i < n - 1; ++i) {
//            ans = max(ans, nums[i] + nums[i + 1]);
//        }
//
//        cout << ans << endl;
//    }
//    return 0;
//}