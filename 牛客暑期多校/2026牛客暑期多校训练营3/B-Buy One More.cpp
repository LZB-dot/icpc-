//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//
//const int MOD= 998244353;
//const int MAXN = 2e6 + 5;
//
//ll fac[MAXN];
//ll inv[MAXN];
//
//ll qpow(ll a, ll b) {
//	ll ans = 1;
//	a %= MOD;
//
//	while (b) {
//		if (b & 1)
//			ans = ans * a % MOD;
//		a = a * a % MOD;
//		b >>= 1;
//	}
//
//	return ans;
//}
//
//ll getInv(ll x) {
//	return 
//}
//
//void init() {
//	fac[0] = 1;
//	inv[0] = 1;
//
//	for (int i = 1; i < MAXN; ++i)
//		fac[i] = fac[i - 1] * i % MOD;
//
//	inv[MAXN - 1] = qpow(fac[MAXN-1], MOD - 2);
//
//	for (int i = MAXN - 2; i >= 1; --i)
//		inv[i] = inv[i + 1] * (i + 1) % MOD;
//}
//
//ll C(int n, int m) {
//	if (m<0 || m>n)
//		return 0;
//
//	return fac[n] * inv[m] % MOD * inv[n - m] % MOD;
//}
//
//
//void solve() {
//	ll n, m, c, a, b;
//	cin >> n >> m >> c >> a >> b;
//
//	if (m < n) {
//		cout << 0 << '\n';
//		return;
//	}
//
//	if ((m - n) % c != 0) {
//		cout << 0 << '\n';
//		return;
//	}
//
//	ll w = (m - n) / c;
//	if (w > m) {
//		cout << 0 << '\n';
//		return;
//	}
//
//	ll p = a * qpow(b, MOD - 2) % MOD;
//	ll q = (b - a) * qpow(b, MOD - 2) % MOD;
//
//	ll ans = n * qpow(m, MOD - 2)% MOD;
//	ans = ans * C(m, w) % MOD;
//	ans = ans * qpow(p, w) % MOD;
//	ans = ans * qpow(q, m - w) % MOD;
//
//	cout << (ans % MOD + MOD % MOD) << "\n";
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	init();
//
//	int T;
//	cin >> T;
//
//	while (T--)
//		solve();
//
//	return 0;
//
//}