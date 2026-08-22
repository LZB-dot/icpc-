//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	if (n <= 3) {
//		cout << "1\n";
//		return;
//	}
//
//	bool f = 0;
//	for (int i = 2; i * i <= n; ++i) {
//		if (n % i == 0)
//			f = 1;
//	}
//
//	if (f)
//		cout << n / 2 << "\n";
//	else
//		cout << "1\n";
//}
//
//int gcd(int x, int y) {
//	if (y != 0)
//		return gcd(y, x % y);
//	return x;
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
//	//ll dp[1001];
//	//for (int i = 1; i <= 1000; ++i)
//	//	dp[i] = 1;
//	//for (int i = 2; i <= 1000; ++i) {
//	//	for (int j = 1; j <= i/2; ++j) {
//	//		if (gcd(i - j, j) > 1)
//	//			dp[i] = max(dp[i - j] + dp[j], dp[i]);
//	//	}
//	//	cout << i << "\t" << dp[i] << "\n";
//	//}
//
//	return 0;
//}
//
