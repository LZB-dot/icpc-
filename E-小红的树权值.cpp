////#include<iostream>
////#include<vector>
////#include<queue>
////#include<stack>
////#include<cstring>
////#include<climits>
////using namespace std;
////
////typedef long long ll;
////const int MOD = 998244353;
////const int MAXN = 1e5 + 10;
////
////int head[MAXN], nxt[MAXN << 1], to[MAXN << 1];
////int cnt;
////int n, k;
////int dp[MAXN][2];
////int ans[MAXN];
////
////void add(int u, int v) {
////	nxt[cnt] = head[u];
////	to[cnt] = v;
////	head[u] = cnt++;
////}
////
////void dfs(int u, int fa) {
////	dp[u][0] = 0;
////	dp[u][1] = 1;
////
////	for (int i = head[u]; i != 0; i = nxt[i]) {
////		int v = to[i];
////
////		if (v == fa)
////			continue;
////
////		dfs(v, u);
////
////		dp[u][0] += dp[v][1];
////		dp[u][1] += min(dp[v][0], dp[v][1]);
////	}
////
////	ans[u] = min(dp[u][0], dp[u][1]);
////}
////
////void solve() {
////	cin >> n;
////	cnt = 1;
////	memset(head, 0, sizeof(head));
////
////	for (int i = 1; i < n; ++i) {
////		int u, v;
////		cin >> u >> v;
////		add(u, v);
////		add(v, u);
////	}
////
////	dfs(1, -1);
////
////	for (int i = 1; i <= n; ++i)
////		cout << ans[i] << " ";
////	cout << "\n";
////	return;
////}
////
////int main() {
////
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	int T;
////	cin >> T;
////	while (T--)
////		solve();
////
////	return 0;
////}
//
//
//#include<iostream>
//#include<vector>
//#include<queue>
//#include<stack>
//#include<cstring>
//#include<climits>
//using namespace std;
//
//typedef long long ll;
//const int MOD = 998244353;
//const int MAXN = 1e5 + 10;
//
//int cnt;
//int n, k;
//vector<int>adj[MAXN];
//int ans[MAXN];
//
//pair<int, int> dfs(int u, int fa) {
//	int cur0 = 0, cur1 = 1;
//
//	for (int v : adj[u]) {
//
//		if (v == fa)
//			continue;
//
//		auto it = dfs(v, u);
//
//		cur0 += it.second;
//		cur1 += min(it.first, it.second);
//	}
//
//	ans[u] = min(cur0, cur1);
//	return { cur0,cur1 };
//}
//
//void solve() {
//	cin >> n;
//	cnt = 1;
//
//	for (int i = 1; i <= n; ++i)
//		adj[i].clear();
//
//	for (int i = 1; i < n; ++i) {
//		int u, v;
//		cin >> u >> v;
//		adj[u].push_back(v);
//		adj[v].push_back(u);
//	}
//
//	dfs(1, -1);
//
//	for (int i = 1; i <= n; ++i)
//		cout << ans[i] << " ";
//	cout << "\n";
//	return;
//}
//
//int main() {
//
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