//
//
////https://www.luogu.com.cn/problem/AT_abc359_d
////https://atcoder.jp/contests/abc359/tasks/abc359_d
//
//
//#include<iostream>
//#include<vector>
//#include<string>
//using namespace std;
//
//typedef long long ll;
//const int MOD = 998244353;
//
//int n, k;
//
//bool check(int mask) {
//	int tmp = 0;
//	for (int i = 0; i < k; ++i) {
//		tmp <<= 1;
//		tmp |= ((mask >> i) & 1);
//	}
//	return tmp == mask;
//}
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> n >> k;
//	string s;
//	cin >> s;
//
//	int m = 1 << (k - 1);
//	vector<vector<ll>>dp(n + 1, vector<ll>(m, 0));
//	dp[0][0] = 1;
//
//	vector<bool>bad(1 << k, false);
//	for (int i = 0; i < (1 << k); ++i) {
//		if (check(i))
//			bad[i] = true;
//	}
//
//	for (int i = 0; i < n; ++i) {
//		for (int j = 0; j < m; ++j) {
//			if (dp[i][j] == 0)
//				continue;
//
//			for (int bit = 0; bit <= 1; ++bit) {
//				if (s[i] != '?' && s[i] - 'A' != bit)
//					continue;
//
//				int full = (j << 1) | bit;
//				if (i + 1 >= k && bad[full])
//					continue;
//
//				int nxt = full & (m - 1);
//
//				dp[i + 1][nxt] = (dp[i][j] + dp[i + 1][nxt]) % MOD;
//			}
//		}
//	}
//
//	ll ans = 0;
//	for (auto x : dp[n]) 
//		ans = (ans + x) % MOD;
//	cout << ans << "\n";
//
//	return 0;
//}