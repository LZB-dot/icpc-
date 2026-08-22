//#include<iostream>
//#include<vector>
//#include<map>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//
//const int MOD = 998244353;
//
//
//void solve() {
//	int n, m;
//	cin >> n >> m;
//
//	vector<bool>vis(2 * n + 1, false);
//	bool f = 0;
//	for (int i = 1; i <= m; ++i) {
//		int x;
//		cin >> x;
//
//		if (x > 2 * n)
//			f = 1;
//		else
//			vis[x] = 1;
//	}
//
//	if (f) {
//		cout << "0\n";
//		return;
//	}
//
//	vector<vector<int>>dp(2 * n + 1, vector<int>(n + 1, 0));
//	dp[0][0] = 1;
//
//	for (int i = 1; i <= 2 * n; ++i) {
//		for (int j = 0; j <= n; ++j) {
//			if (vis[i]) {
//				if (j > 0)
//					dp[i][j] = dp[i - 1][j - 1];
//			}
//			else {
//				if (j > 0)
//					dp[i][j] = (dp[i][j] + dp[i - 1][j - 1]) % MOD;
//				if (j + 1 <= n)
//					dp[i][j] = (dp[i][j] + dp[i - 1][j + 1]) % MOD;
//			}
//
//		}
//
//	}
//
//	cout << dp[2 * n][0] << "\n";
//}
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
//
