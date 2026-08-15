//#include<iostream>
//#include<vector>
//#include<cstring>
//#include<unordered_set>
//using namespace std;
//
//const int MAXN = 2e5 + 10;
//
//int head[MAXN], to[MAXN << 1], nxt[MAXN << 1];
//int cnt;
//
//int dist[MAXN];
//int n, a, b, da, db;
//
//void init() {
//	memset(head, 0, (n + 5) * sizeof(int));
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
//	dist[u] = dist[fa] + 1;
//
//	for (int i = head[u]; i; i = nxt[i]) {
//		int v = to[i];
//		if (v != fa)
//			dfs(v, u);
//	}
//}
//
//void solve() {
//	cin >> n >> a >> b >> da >> db;
//
//	init();
//
//	for (int i = 1; i < n; ++i) {
//		int u, v;
//		cin >> u >> v;
//		add(u, v);
//		add(v, u);
//	}
//
//	memset(dist, 0, (n + 5) * sizeof(int));
//	dist[0] = -1;
//	dfs(a, 0);
//
//	if (dist[b] <= da) {
//		cout << "Alice\n";
//		return;
//	}
//
//	int start = 0;
//	int diameter = 0;
//	for (int i = 1; i <= n; ++i)
//		if (dist[i] > diameter) {
//			diameter = dist[i];
//			start = i;
//		}
//
//	memset(dist, 0, (n + 5) * sizeof(int));
//	dist[0] = -1;
//	dfs(start, 0);
//	for (int i = 1; i <= n; ++i)
//		diameter = max(diameter, dist[i]);
//
//
//	if (db > da * 2) {
//		if (diameter > da * 2)
//			cout << "Bob\n";
//		else
//			cout << "Alice\n";
//	}
//	else
//		cout << "Alice\n";
//
//	return;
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