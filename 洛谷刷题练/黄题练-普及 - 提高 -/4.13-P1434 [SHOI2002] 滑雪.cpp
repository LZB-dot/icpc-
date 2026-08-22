//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//
//int memo[105][105];
//int a[105][105];
//int n, m;
//int d[] = { 0,1,0,-1,0 };
//
//int dfs(int x, int y) {
//	if (memo[x][y] != -1)
//		return memo[x][y];
//
//	int res = 1;
//	for (int i = 0; i < 4; ++i) {
//		int dx = x + d[i];
//		int dy = y + d[i + 1];
//
//		if (dx >= 1 && dy >= 1 && dx <= n && dy <= m && a[dx][dy] < a[x][y])
//			res = max(res, dfs(dx, dy) + 1);
//	}
//
//	return memo[x][y] = res;
//}
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> n >> m;
//
//	for (int i = 1; i <= n; ++i)
//		for (int j = 1; j <= m; ++j) {
//			cin >> a[i][j];
//			memo[i][j] = -1;
//		}
//
//	int ans = 0;
//	for (int i = 1; i <= n; ++i)
//		for (int j = 1; j <= m; ++j)
//			ans = max(ans, dfs(i, j));
//
//	cout << ans << "\n";
//	return 0;
//}