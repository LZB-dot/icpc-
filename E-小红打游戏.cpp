//
//
//#include<iostream>
//#include<vector>
//#include<string>
//#include<algorithm>
//using namespace std;
//
//const int MAXN = 1e4 + 10;
//typedef long long ll;
//const ll INF = 1e18;
//
//ll x, y;
//ll n, k;
//ll a[MAXN], b[MAXN], c[MAXN];
////获得 i 个 A、j 个 B 的最小体力
//ll dp[1010][1010];
//
//void solve() {
//	cin >> n >> k;
//	cin >> x >> y;
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i] >> b[i] >> c[i];
//
//	for (int i = 0; i <= x; ++i) {
//		for (int j = 0; j <= y; ++j)
//			dp[i][j] = INF;
//	}
//
//	dp[0][0] = 0;
//	for (int i = 1; i <= k; ++i) {
//		for (int j = x; j >= 0; --j) {
//			for (int z = y; z >= 0; --z) {
//				if (dp[j][z] == INF)
//					continue;
//				int cx = min(x, j + a[i]);
//				int cy = min(y, z + b[i]);
//				dp[cx][cy] = min(dp[cx][cy], dp[j][z] + c[i]);
//			}
//		}
//	}
//
//	for (int i = k + 1; i <= n; ++i) {
//		for (int j = 0; j <= x; ++j) {
//			for (int z = 0; z <= y; ++z) {
//				if (dp[j][z] == INF)
//					continue;
//				int cx = min(x, j + a[i]);
//				int cy = min(y, z + b[i]);
//				dp[cx][cy] = min(dp[cx][cy], dp[j][z] + c[i]);
//			}
//		}
//	}
//
//	if (dp[x][y] == INF)
//		cout << "-1\n";
//	else
//		cout << dp[x][y] << "\n";
//
//	return;
//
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
