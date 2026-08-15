//#include<iostream>
//#include<vector>
//#include<queue>
//#include<stack>
//using namespace std;
//
//typedef long long ll;
//const int MOD = 998244353;
//const int MAXN = 2e5 + 10;
//
//int n, k;
//int fa[MAXN];
//int cnt;
//
//int find(int x) {
//	if (fa[x] != x)
//		fa[x] = find(fa[x]);
//	return fa[x];
//}
//
//void unite(int x, int y) {
//	int fx = find(x);
//	int fy = find(y);
//
//	if (fx != fy) {
//		fa[fx] = fy;
//		cnt--;
//	}
//}
//
//ll qpow(ll a, ll b) {
//	ll res = 1;
//	a %= MOD;
//	while (b) {
//		if (b & 1)
//			res = (res * a) % MOD;
//		b >>= 1;
//		a = (a * a) % MOD;
//	}
//	return res;
//}
//
//int main() {
//
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> n >> k;
//	for (int i = 1; i <= n; ++i)
//		fa[i] = i;
//	cnt = n;
//
//	int u, v;
//	for (int i = 0; i < k; ++i) {
//		cin >> u >> v;
//		unite(u, v);
//	}
//
//	ll ans = qpow(26, cnt);
//	cout << ans << "\n";
//
//	return 0;
//}