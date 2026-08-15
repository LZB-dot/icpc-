//
////https://www.luogu.com.cn/problem/CF2014F
////https://codeforces.com/problemset/problem/2014/F
//
//#include<iostream>
//#include<vector>
//#include<queue>
//#include<cstring>
//#include<climits>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 2e5 + 10;
//int head[MAXN], to[MAXN << 1], nxt[MAXN << 1];
//ll  weight[MAXN];
//int cnt;
//int n;
//ll c;
//
//ll dp[MAXN][2];
//
//
//void init(int n) {
//	memset(head, 0, sizeof(int) * (n + 5));
//	for (int i = 1; i < MAXN; ++i)
//		dp[i][0] = dp[i][1] = 0;
//	cnt = 1;
//}
//
//void add(int u, int v) {
//	nxt[cnt] = head[u];
//	to[cnt] = v;
//	head[u] = cnt++;
//}
//
//void dfs(int u, int fa) {
//	ll w = weight[u];
//
//	dp[u][0] = 0;
//	dp[u][1] = w;
//
//	for (int i = head[u]; i; i = nxt[i]) {
//		int v = to[i];
//		if (v != fa) {
//			dfs(v, u);
//			dp[u][0] += max(dp[v][1], dp[v][0]);
//			dp[u][1] += max(dp[v][1] - 2 * c, dp[v][0]);
//		}
//	}
//
//}
//
//void solve() {
//	cin >> n >> c;
//
//	init(n);
//
//	for (int i = 1; i <= n; ++i)
//		cin >> weight[i];
//
//
//	for (int i = 1; i < n; ++i) {
//		int u, v;
//		cin >> u >> v;
//		add(u, v);
//		add(v, u);
//	}
//
//	dfs(1, 0);
//
//	cout << max(dp[1][0], dp[1][1]) << "\n";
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