//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//const int MAXN = 200005;
//int head[MAXN], nxt[MAXN << 1], to[MAXN << 1];
//int cnt = 1;
//
//int depth[MAXN], dfn[MAXN], out[MAXN];
//int timer = 0;
//
//int stjump[MAXN][20];
//
//void add(int u, int v) {
//	nxt[cnt] = head[u];
//	to[cnt] = v;
//	head[u] = cnt++;
//}
//
//void dfs(int u, int fa) {
//	depth[u] = depth[fa] + 1;
//	dfn[u] = ++timer;
//	stjump[u][0] = fa;
//
//	for (int i = 1; i < 20; ++i)
//		stjump[u][i] = stjump[stjump[u][i - 1]][i - 1];
//
//	for (int i = head[u]; i; i = nxt[i]) {
//		int v = to[i];
//		if (v != fa)
//			dfs(v, u);
//	}
//	out[u] = timer;
//}
//
//bool isAncestor(int u, int v) {
//	if (u == 0)
//		return true;
//	return dfn[u] <= dfn[v] && out[u] >= out[v];
//}
//
//int getLCA(int u, int v) {
//	if (depth[u] < depth[v])
//		swap(u, v);
//
//	for (int p = 19; p >= 0; --p) {
//		if (stjump[u][p] != 0 && depth[stjump[u][p]] >= depth[v])
//			u = stjump[u][p];
//	}
//
//	if (u == v)
//		return u;
//
//	for (int p = 19; p >= 0; --p) {
//		if (stjump[u][p] != stjump[v][p]) {
//			u = stjump[u][p];
//			v = stjump[v][p];
//		}
//	}
//
//	return stjump[u][0];
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	if (!(cin >> n)) return 0;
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
//	int q;
//	cin >> q;
//
//	while (q--) {
//		int m;
//		cin >> m;
//		vector<int> arr(m + 1, 0);
//		for (int i = 1; i <= m; ++i)
//			cin >> arr[i];
//
//		int A = 0;
//		for (int i = 1; i <= m; ++i)
//			if (A == 0 || depth[arr[i]] > depth[A])
//				A = arr[i];
//
//		int B = 0;
//		for (int i = 1; i <= m; ++i) {
//			if (isAncestor(arr[i], A))
//				continue;
//			if (B == 0 || depth[arr[i]] > depth[B])
//				B = arr[i];
//		}
//
//		if (B == 0) {
//			cout << "YES\n";
//			continue;
//		}
//
//		bool f = 1;
//		int father = getLCA(A, B);
//
//		for (int i = 1; i <= m; ++i) {
//			int curr = arr[i];
//			if (curr == A || curr == B)
//				continue;
//
//			bool onA = isAncestor(father, curr) && isAncestor(curr, A);
//			bool onB = isAncestor(father, curr) && isAncestor(curr, B);
//
//			if (!onA && !onB) {
//				f = 0;
//				cout << "NO\n";
//				break;
//			}
//		}
//
//		if (f)
//			cout << "YES\n";
//	}
//
//	return 0;
//}