//#include<iostream>
//#include<vector>
//#include<queue>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 1e6 + 10;
//const int MAXM = 2e6 + 10;
//int head[MAXN], nxt[MAXM], to[MAXM];
//int cnt = 1;
//int n;
//ll dp[MAXN];//以u为根的深度和
//int sz[MAXN];//u的子树节点数量，包括u
//
//void add(int u, int v) {
//	nxt[cnt] = head[u];
//	to[cnt] = v;
//	head[u] = cnt++;
//}
//
//void dfs1(int u, int fa, int dep) {
//	sz[u] = 1;
//	dp[1] += dep;
//	for (int i = head[u]; i; i = nxt[i]) {
//		int v = to[i];
//		if (v == fa)
//			continue;
//		dfs1(v, u, dep + 1);
//		sz[u] += sz[v];
//	}
//}
//
////换根dp
//void dfs2(int u, int fa) {
//	for (int i = head[u]; i; i = nxt[i]) {
//		int v = to[i];
//		if (v == fa)
//			continue;
//
//		dp[v] = dp[u] - sz[v] + (n - sz[v]);
//		dfs2(v, u);
//	}
//}
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> n;
//
//	if (n == 1) {
//		cout << "1\n";
//		return 0;
//	}
//
//	int u, v;
//	for (int i = 1; i < n; ++i) {
//		cin >> u >> v;
//		add(u, v);
//		add(v, u);
//	}
//
//	int ans = 0;
//	ll mx = 0;
//	dfs1(1, 0, 0);
//	dfs2(1, 0);
//
//	for (int i = 1; i <= n; ++i) {
//		if (dp[i] > mx) {
//			mx = dp[i];
//			ans = i;
//		}
//	}
//
//
//	cout << ans << "\n";
//	return 0;
//}