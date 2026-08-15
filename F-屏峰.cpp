//#include<iostream>
//#include<vector>
//#include<cstdlib>
//#include<queue>
//#include<cstring>
//
//using namespace std;
//
//const int MAXN = 2e5 + 10;
//int head[MAXN], to[MAXN << 1], nxt[MAXN << 1];
//int cnt;
//
//int color[MAXN];
//bool odd_cycle;
//
//void init(int n) {
//	cnt = 1;
//	odd_cycle = false;
//	memset(head, 0, (n + 5) * sizeof(int));
//	memset(color, -1, (n + 5) * sizeof(int));
//}
//
//void add(int u, int v) {
//	nxt[cnt] = head[u];
//	to[cnt] = v;
//	head[u] = cnt++;
//}
//
//void bfs() {
//	queue<int>q;
//	q.push(1);
//	color[1] = 0;
//	while (!q.empty() && !odd_cycle) {
//		int u = q.front();
//		q.pop();
//
//		for (int i = head[u]; i; i = nxt[i]) {
//			int v = to[i];
//
//			if (v != u) {
//				if (color[v] == -1) {
//					color[v] = color[u] ^ 1;
//					q.push(v);
//				}
//				else if (color[u] == color[v]) {
//					odd_cycle = true;
//					break;
//				}
//
//			}
//		}
//	}
//}
//
//void solve() {
//	int n, m, q, s, t;
//	cin >> n >> m >> q >> s >> t;
//
//	init(n);
//	for (int i = 1; i <= m; ++i) {
//		int u, v;
//		cin >> u >> v;
//		add(u, v);
//		add(v, u);
//	}
//
//	bfs();
//
//	for (int i = 1; i <= q; ++i) {
//		int u, v;
//		cin >> u >> v;
//		if (odd_cycle)
//			cout << "Yes\n";
//		else {
//			if (color[u] == color[s] && color[v] == color[t])
//				cout << "Yes\n";
//			else
//				cout << "No\n";
//		}
//
//	}
//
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