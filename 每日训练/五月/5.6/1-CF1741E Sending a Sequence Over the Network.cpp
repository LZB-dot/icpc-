//
//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//int n;
//vector<int>b;
//
//void solve() {
//	
//	cin >> n;
//
//	b.resize(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> b[i];
//
//	vector<bool>dp(n + 1);
//	dp[0] = 1;
//
//	for (int i = 1; i <= n; ++i) {
//		if (i - b[i] >= 1 && dp[i - b[i] - 1])
//			dp[i] = 1;
//		if (i + b[i] <= n && dp[i - 1])
//			dp[i + b[i]] = 1;
//	}
//
//	if (dp[n])
//		cout << "Yes\n";
//	else
//		cout << "No\n";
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