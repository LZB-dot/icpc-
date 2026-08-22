//
//
////https://www.luogu.com.cn/problem/CF1398C
//
//#include <iostream>
//#include <vector>
//#include <unordered_map>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    int n;
//    cin >> n;
//    string s;
//    cin >> s;
//    string t = " " + s;
//
//    ll ans = 0;
//    unordered_map<ll, int> mp;
//
//    mp[0] = 1;
//
//    ll sum = 0;
//    for (int i = 1; i <= n; ++i) {
//        sum += t[i] - '0';
//        ll cur = sum - i;
//
//        if (mp.count(cur))
//            ans += mp[cur];
//        mp[cur]++;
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
//    return 0;
//}