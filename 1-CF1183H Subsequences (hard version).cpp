//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	ll k;
//	cin >> n >> k;
//
//	string t;
//	cin >> t;
//	string s = " " + t;
//
//	vector<vector<ll>>dp(n + 1, vector<ll>(n + 1, 0));
//	dp[0][0] = 1;
//	vector<int>last(27, 0);
//
//	for (int i = 1; i <= n; ++i) {
//		int pre = last[s[i] - 'a'];
//		
//		dp[i][0] = 1;
//
//		for (int j = 1; j <= i; ++j) {
//			dp[i][j] = dp[i - 1][j - 1] + dp[i - 1][j] ;
//
//			if (pre > 0)
//				dp[i][j] -= dp[pre - 1][j - 1];
//		}
//		last[s[i] - 'a'] = i;
//	}
//
//	ll ans = 0;
//	for (int j = n; j >= 0; --j) {
//		if (k <= 0)
//			break;
//
//		ll remain = min(k, dp[n][j]);
//		ans += remain * (n - j);
//		k -= remain;
//	}
//
//	if (k > 0)
//		cout << "-1\n";
//	else
//		cout << ans << "\n";
//
//	return 0;
//}