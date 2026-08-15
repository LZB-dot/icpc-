//
//
////https://www.luogu.com.cn/problem/U558844
//
//
//
//#include <iostream>
//#include <vector>
//using namespace std;
//
//typedef long long ll;
//
//const int MOD = 998244353;
//
//void solve() {
//    int n;
//    cin >> n;
//
//    vector<int>num(n + 1, 0);
//    for (int i = 1; i <= n; ++i)
//        cin >> num[i];
//
//    for (int i = 2; i <= n; ++i) {
//        if (num[i] > num[i - 1]) {
//            cout << "0\n";
//            return;
//        }
//    }
//
//    ll ans = 1;
//    int remain = n - num[1];
//    for (int i = 2; i <= n; ++i) {
//
//        if (num[i] < num[i - 1])
//            remain += num[i - 1] - num[i] - 1;
//        else {
//
//            if (remain <= 0) {
//                cout << "0\n";
//                return;
//            }
//            ans = ans * remain % MOD;
//            --remain;
//        }
//    }
//    cout << ans << "\n";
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