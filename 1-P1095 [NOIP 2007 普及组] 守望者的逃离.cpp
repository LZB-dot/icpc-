//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cstring>
//using namespace std;
//
//const int MAXM = 1005;
//
//int dp[MAXM];    // dp[j] = 当前剩余 j 点魔法时的最大距离
//int tmp[MAXM];
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int m, s, t;
//	cin >> m >> s >> t;
//
//	int mx = 0;
//	memset(dp, -0x3f, sizeof(dp)); 
//	dp[m] = 0;
//
//	for (int i = 1; i <= t; ++i) {
//		memcpy(tmp, dp, sizeof(dp));
//
//		for (int j = 0; j <= 1000; ++j) {
//			if (tmp[j] < 0) 
//				continue; // 非法状态跳过
//
//			// 原地不动
//			int cur = min(1000, j + 4);
//			dp[cur] = max(dp[cur], tmp[j]);
//
//			// 正常跑一秒
//			dp[j] = max(dp[j], tmp[j] + 17);
//
//			// 使用魔法
//			if (j >= 10)
//				dp[j - 10] = max(dp[j - 10], tmp[j] + 60);
//		}
//
//		// 每一秒判断是否逃出
//		for (int j = 0; j <= 1000; ++j) {
//			if (dp[j] >= s) {
//				cout << "Yes\n" << i << "\n";
//				return 0;
//			}
//			mx = max(mx, dp[j]);
//		}
//	}
//
//	cout << "No\n" << mx << "\n";
//	return 0;
//}