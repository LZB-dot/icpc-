//
//
////https://www.luogu.com.cn/problem/P10912
//
//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//const ll MOD = 1000000007;
//const int MAXN = 1e5 + 10;
//
//int indegree[MAXN];
//vector<ll>fact, inv;
//
//ll qpow(ll a, ll b) {
//	ll res = 1;
//	a %= MOD;
//
//	while (b) {
//		if (b & 1)
//			res = (res * a) % MOD;
//		a = a * a % MOD;
//		b >>= 1;
//	}
//
//	return res;
//}
//
//ll cal(ll x) {
//	return qpow(x, MOD - 2);
//}
//
//void init(int n) {
//	fact.resize(n + 1, 1);
//	inv.resize(n + 1, 1);
//
//	for (int i = 1; i <= n; ++i)
//		fact[i] = fact[i - 1] * i % MOD;
//
//	inv[n] = cal(fact[n]);
//	for (int i = n - 1; i >= 1; --i)
//		inv[i] = inv[i + 1] * (i + 1) % MOD;
//
//}
//
//ll C(int n, int k) {
//	if (n < 0 || k < 0)
//		return 0;
//
//	return fact[n] * inv[k] % MOD * inv[n - k] % MOD;
//}
//
//int main() {
//	int n;
//	cin >> n;
//
//	for (int i = 1; i < n; ++i) {
//		int u, v;
//		cin >> u >> v;
//		indegree[u]++;
//		indegree[v]++;
//	}
//
//	init(n);
//
//	int L, R;
//	cin >> L >> R;
//
//	vector<ll>ans(n + 1, 0);
//	ans[1] = n;
//	ans[2] = n - 1;
//	for (int i = 1; i <= n; ++i) {
//		int d = indegree[i];
//		for (int k = 3; k <= d + 1; ++k) 
//			ans[k] = (ans[k] + C(d, k - 1)) % MOD;
//	}
//
//	ll res = 0;
//	for (int i = L; i <= R; ++i) {
//		res = (ans[i] + res) % MOD;
//	}
//
//	cout << res << "\n";
//
//	return 0;
//}