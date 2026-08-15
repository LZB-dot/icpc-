//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//const int MOD = 998244353;
//typedef long long ll;
//
//ll qpow(ll x,ll p) {
//	ll ans = 1;
//	ll cur = 1;
//	while (p) {
//		if (p & 1)
//			ans = ans * x % MOD;
//		p >>= 1;
//		x = x * x % MOD;
//	}
//
//	return ans;
//}
//
//void solve() {
//	ll n, m, r, c;
//	cin >> n >> m >> r >> c;
//
//	ll total = n * m;
//	ll x = (n - r + 1) * (m - c + 1);
//	ll y = total - x;
//
//	cout << qpow(2, y) << "\n";
//
//}
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//
//	while (T--)
//		solve();
//
//	return 0;
//}