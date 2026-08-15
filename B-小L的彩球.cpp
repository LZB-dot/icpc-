//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//#define ll long long
//
//const int mod = 998244353;
//const int MAXN = 1e6 + 5;
//
//int dp[MAXN];
//
//int n, x, t;
//ll ans = 0;
////
////int dfs(int left, int i, int pre,ll sum) {
////	if (i == n)
////		return sum == t ? 1 : 0;
////
////	if (sum > t)
////		return 0;
////
////	if (pre == 0) {
////		int p1 = dfs(left + 1, i + 1, 0, sum);
////		int p2 = dfs(left, i + 1, 1, sum + 1);
////		ans = p1 + p2 % mod;
////	}
////	else {
////		int p1 = dfs(left + 1, i + 1, 1, sum + 1);
////		int p2 = dfs(left, i + 1, 0, sum);
////		ans = p1 + p2 % mod;
////	}
////}
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//	while (T--) {
//
//		cin >> n >> x >> t;
//
//
//	}
//
//	return 0;
//}