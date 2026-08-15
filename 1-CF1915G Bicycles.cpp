//#include<iostream>
//#include<vector>
//#include<queue>
//#include<climits>
//#include<cstring>
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 1010;
//int head[MAXN], to[MAXN<<1], nxt[MAXN<<1], weight[MAXN<<1];
//int cnt;
//
//int s[MAXN];
//
//struct Node {
//	int u;
//	int curs;
//	ll cost;
//
//	bool operator>(const Node& other) const {
//		return cost > other.cost;
//	}
//};
//
//void init() {
//	memset(head,0, sizeof(head));
//	cnt = 1;
//}
//
//void add(int u, int v, int w) {
//	nxt[cnt] = head[u];
//	to[cnt] = v;
//	weight[cnt] = w;
//	head[u] = cnt++;
//}
//
//void solve() {
//	int n, m;
//	cin >> n >> m;
//	init();
//
//	for (int i = 1; i <= m; ++i) {
//		int u, v, w;
//		cin >> u >> v >> w;
//		add(u, v, w);
//		add(v, u, w);
//	}
//
//	for (int i = 1; i <= n; ++i)
//		cin >> s[i];
//
//	static ll dist[MAXN][MAXN];
//	static bool vis[MAXN][MAXN];
//
//	for (int i = 1; i <= n; ++i)
//		for (int j = 1; j < MAXN; ++j) {
//			dist[i][j] = LLONG_MAX;
//			vis[i][j] = false;
//		}
//
//
//	priority_queue < Node, vector<Node>, greater<Node> > min_heap;
//	
//	dist[1][s[1]] = 0;
//	min_heap.push({ 1,s[1],0 });
//
//	while (!min_heap.empty()) {
//		auto it = min_heap.top();
//		min_heap.pop();
//
//		int u = it.u;
//		int curs = it.curs;
//		ll cost = it.cost;
//
//		if (vis[u][curs])
//			continue;
//
//		vis[u][curs] = 1;
//		for (int i = head[u]; i; i = nxt[i]) {
//			int v = to[i];
//			int w = weight[i];
//			ll ncost = cost + 1LL * w * curs;
//
//			int ts = min(curs, s[v]);
//			if (vis[v][ts])
//				continue;
//
//			if (ncost < dist[v][ts]) {
//				dist[v][ts] = ncost;
//				min_heap.push({ v,ts,ncost});
//			}
//		}
//	}
//
//	ll ans = LLONG_MAX;
//	for (int i = 1; i < MAXN; ++i)
//		ans = min(ans, dist[n][i]);
//
//	cout << ans << "\n";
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
//
//	return 0;
//}