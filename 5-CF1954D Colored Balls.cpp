//
//
////https://www.luogu.com.cn/problem/CF1954D
////https://codeforces.com/problemset/problem/1954/D
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//
//typedef long long ll;
//const int MAXN = 5005;
//const int MOD = 998244353;
//
//
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	vector<int>a(n + 1, 0);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//
//	sort(a.begin() + 1, a.end());
//	
//	vector<ll>dp(MAXN, 0);
//	dp[0] = 1;
//
//	ll ans = 0;
//	for (int i = 1; i <= n; ++i) {
//		for (int j = 0; j < MAXN; ++j) {
//			if (dp[j] == 0)
//				continue;
//
//			int sum = j + a[i];
//			int g = max(a[i], (sum + 1) / 2);
//			ans = (ans + dp[j] * g) % MOD;
//		}
//
//		for (int j = MAXN - 1; j >= a[i]; --j)
//			dp[j] = (dp[j] + dp[j - a[i]] % MOD);
//	}
//
//	cout << ans << "\n";
//
//	return 0;
//}