//
//
////https://www.luogu.com.cn/problem/P8774
//
//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//const int MOD = 998244353;
//
//ll qpow(ll a, ll b) {
//	a %= MOD;
//	ll res = 1;
//
//	while (b) {
//		if (b & 1)
//			res = res * a % MOD;
//		a = a * a % MOD;
//		b >>= 1;
//	}
//
//	return res;
//}
//
//ll calInv(ll a) {
//	return qpow(a, MOD - 2) % MOD;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	vector<ll>x(n + 1), y(n + 1);
//	vector<ll>p(n + 1);
//	for(int i=1;i<=n;++i){
//		cin >> x[i] >> y[i];
//		p[i] = x[i] % MOD * calInv(y[i]) % MOD;
//	}
//
//	ll a = 0, b = 0;
//	for (int i = n; i >= 1; --i) {
//		ll pi = p[i];
//		ll nxta = (pi + (1 - pi + MOD) * a % MOD) % MOD;
//		ll nxtb = ((1 - pi + MOD) * b % MOD + 1) % MOD;
//
//		a = nxta;
//		b = nxtb;
//	}
//
//	ll ans = b * calInv((1 - a + MOD) % MOD) % MOD;
//	cout << ans << "\n";
//
//	return 0;
//}