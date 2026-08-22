//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cstring>
//using namespace std;
//
//const int mod = 1e6 + 7;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, m;
//	cin >> n >> m;
//
//	vector<int>nums(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> nums[i];
//
//	vector<vector<int>>dp(105, vector<int>(105, 0));
//	dp[0][0] = 1;
//
//	for (int i = 1; i <= n; ++i)
//		for (int j = 0; j <= m; ++j)
//			for (int k = 0; k <= min(j, nums[i]); ++k)
//				dp[i][j] = (dp[i][j] + dp[i - 1][j - k]) % mod;
//
//
//	cout << dp[n][m] << "\n";
//
//	return 0;
//}