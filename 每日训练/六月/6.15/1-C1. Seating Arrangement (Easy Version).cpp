//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//void solve() {
//	int n, x, s;
//	cin >> n >> x >> s;
//
//	string u;
//	cin >> u;
//
//	int sum = x * s;
//
//	vector<vector<int>>dp(n + 1, vector<int>(x + 1, -1));
//	dp[0][0] = 0;
//
//	int ans = 0;
//	for (int i = 1; i <= n; ++i) {
//		char c = u[i - 1];
//
//		for (int j = 0; j <= x; ++j) {
//			dp[i][j] = dp[i - 1][j];
//		
//			if (c == 'I') {
//				if (j > 0 && dp[i - 1][j - 1] != -1)
//					dp[i][j] = max(dp[i][j], dp[i - 1][j - 1] + 1);
//			}
//			else if (c == 'E') {
//				if (dp[i - 1][j] != -1 && dp[i - 1][j] < j * s)
//					dp[i][j] = max(dp[i][j], dp[i - 1][j] + 1);
//			}
//			else {
//				if (dp[i - 1][j] != -1 && dp[i - 1][j] < j * s) 
//					dp[i][j] = max(dp[i][j], dp[i - 1][j] + 1);
//
//				if (j > 0 && dp[i - 1][j - 1] != -1) 
//					dp[i][j] = max(dp[i][j], dp[i - 1][j - 1] + 1);
//			}
//		}
//
//	}
//
//	for (int j = 0; j <= x; ++j) 
//		ans = max(ans, dp[n][j]);
//	
//	cout << ans << "\n";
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