//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//const int MOD = 998244353;
//
//int T, N;
//vector<int> inv;
//vector<int> fac;
//
//int qpow(int a, int b) {
//	int ans = 1;
//	a %= MOD;
//	while (b) {
//		if (b & 1)
//			ans = (1LL * ans * a) % MOD;
//		b >>= 1;
//		a = (1LL * a * a) % MOD;
//	}
//	return ans;
//}
//
//void cal() {
//	fac[0] = 1;
//	for (int i = 1; i <= N; ++i)
//		fac[i] = 1LL * fac[i - 1] * i % MOD;
//
//	inv[N] = qpow(fac[N], MOD - 2);
//	for (int i = N - 1; i >= 0; --i)
//		inv[i] = 1LL * inv[i + 1] * (i + 1) % MOD;
//}
//
//int C(int a, int b) {
//	return 1LL * fac[b] * inv[a] % MOD * inv[b - a] % MOD;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin>>T>>N;
//
//	inv.resize(N + 1);
//	fac.resize(N + 1);
//	cal();
//
//	int ans = 0;
//	while (T--) {
//		int n, m;
//		cin >> n >> m;
//		ans ^= C(m, n);
//	}
//
//	cout << ans << "\n";
//
//	return 0;
//}