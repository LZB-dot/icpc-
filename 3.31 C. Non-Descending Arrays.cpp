//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//const int mod = 998244353;
//
//void solve() {
//	int n;
//	cin >> n;
//	vector<int>a(n + 1), b(n + 1);
//
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//	for (int i = 1; i <= n; ++i)
//		cin >> b[i];
//
//	vector<vector<int>>dp(n + 1, vector<int>(2, 0));
//	dp[0][0] = 1;
//	dp[0][1] = 0;
//	for (int i = 1; i <= n; ++i) {
//		int v = a[i], w = b[i];
//
//		//前一个不交换且当前不交换
//		if (a[i - 1] <= v && b[i - 1] <= w)
//			dp[i][0] = (dp[i][0] + dp[i - 1][0]) % mod;
//		//前一个不交换且当前交换
//		if (a[i - 1] <= w && b[i - 1] <= v)
//			dp[i][1] = (dp[i][1] + dp[i - 1][0]) % mod;
//
//		//前一个交换且当前不交换
//		if (a[i - 1] <= w && b[i - 1] <= v)
//			dp[i][0] = (dp[i][0] + dp[i - 1][1]) % mod;
//		//前一个交换且当前交换
//		if (a[i - 1] <= v && b[i - 1] <= w)
//			dp[i][1] = (dp[i][1] + dp[i - 1][1]) % mod;
//	}
//
//	cout << (dp[n][0] + dp[n][1]) % mod << "\n";
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//	while (T--)
//		solve();
//
//	return 0;
//}