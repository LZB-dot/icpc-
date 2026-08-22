//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<climits>
//#include<cstring>
//using namespace std;
//
//const int MAXN = 200;
//
//int cnt = 1;
//int head[MAXN], nxt[MAXN], to[MAXN], size_[MAXN];
//
//int n, p;
//int dp[MAXN][MAXN];
//int sz[MAXN];
//
//
//void add(int u, int v) {
//	to[cnt] = v;
//	nxt[cnt] = head[u];
//	size_[u]++;
//	head[u] = cnt++;
//}
//
//void dfs(int u) {
//
//	memset(dp[u], 0x3f, sizeof(dp[u]));
//
//	sz[u] = 1;
//	dp[u][1] = size_[u];
//
//	if (size_[u] == 0)
//		return;
//
//	for (int i = head[u]; i != 0; i = nxt[i]) {
//		int v = to[i];
//		dfs(v);
//
//		for (int x = sz[u]; x >= 1; --x)
//			for (int y = 1; y <= sz[v]; ++y)
//				//保留v少切一条
//				dp[u][x + y] = min(dp[u][x + y], dp[u][x] + dp[v][y] - 1);
//
//		sz[u] += sz[v];
//	}
//}
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> n >> p;
//
//	int u, v;
//	for (int i = 1; i < n; ++i) {
//		cin >> u >> v;
//		add(u, v);
//	}
//
//	dfs(1);
//
//	//根节点不用切父边
//	int ans = dp[1][p];
//	for (int i = 2; i <= n; ++i)
//		ans = min(dp[i][p] + 1, ans);
//
//	cout << ans << "\n";
//
//	return 0;
//}