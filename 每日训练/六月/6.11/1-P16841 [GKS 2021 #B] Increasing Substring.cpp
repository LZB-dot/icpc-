//
//
////https://www.luogu.com.cn/problem/P16841
//
//
//#include<iostream>
//#include<vector>
//#include<unordered_map>
//using namespace std;
//
//void solve() {
//	int n;
//	cin >> n;
//	string s;
//	cin >> s;
//
//	vector<int>a(n + 1, 0);
//	for(int i=0;i<n;++i)
//		a[i + 1] = s[i] - 'A';
//
//	a[0] = 50;
//	vector<int>dp(n + 1, 0);
//	dp[1] = 1;
//	for (int i = 2; i <= n; ++i) {
//		if (a[i - 1] < a[i])
//			dp[i] = dp[i - 1] + 1;
//		else
//			dp[i] = 1;
//	}
//
//	for (int i = 1; i <= n; ++i)
//		cout << dp[i] << " ";
//	cout << "\n";
//
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//
//	for (int i = 1; i <= T; ++i) {
//		cout << "Case #" << i << ": ";
//		solve();
//	}
//	
//
//	return 0;
//}

