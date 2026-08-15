//#include <iostream>
//#include <vector>
//#include <unordered_map>
//#include <algorithm>
//
//using namespace std;
//
//typedef long long ll;
//
//ll gcd(ll x, ll y) {
//    if (y == 0)
//        return x;
//    return gcd(y, x % y);
//}
//
//
//void solve() {
//    ll n, m;
//    cin >> n >> m;
//    ll a, b;
//    cin >> a >> b;
//
//    if (gcd(n, a) == 1 && gcd(m, b) == 1 && gcd(n, m) <= 2)
//        cout << "YES\n";
//    else
//        cout << "NO\n";
//
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    int T;
//    cin >> T;
//    while (T--)
//        solve();
//
//    return 0;
//}