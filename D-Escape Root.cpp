//
//#include<iostream>
//#include<vector>
//#include<queue>
//#include<algorithm>
//#include<unordered_map>
//#include<unordered_set>
//
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 2e5 + 10;
//const int MAXM = 20;
//
//int head[MAXN], to[MAXN << 1], nxt[MAXN << 1];
//int cnt = 1;
//
//int dfn[MAXN], depth[MAXN];
//int stjump[MAXN][MAXM];
//int tim = 1;
//
//int vhead[MAXN], vto[MAXN], vnxt[MAXN];
//int vcnt = 1;
//
//vector<int> win;
//vector<vector<int>> live;
//
//void add(int u, int v) {
//	nxt[cnt] = head[u];
//	to[cnt] = v;
//	head[u] = cnt++;
//}
//
//void vadd(int u, int v) {
//	vnxt[vcnt] = vhead[u];
//	vto[vcnt] = v;
//	vhead[u] = vcnt++;
//}
//
//void dfs(int u, int fa) {
//	depth[u] = depth[fa] + 1;
//	dfn[u] = tim++;
//	stjump[u][0] = fa;
//
//	for (int i = 1; i < MAXM; ++i)
//		stjump[u][i] = stjump[stjump[u][i - 1]][i - 1];
//
//	for (int i = head[u]; i; i = nxt[i]) {
//		int v = to[i];
//
//		if (v != fa)
//			dfs(v, u);
//	}
//}
//
//
//int LCA(int u, int v) {
//	if (depth[u] < depth[v])
//		swap(u, v);
//
//	for (int i = MAXM - 1; i >= 0; --i) {
//		if (depth[stjump[u][i]] >= depth[v])
//			u = stjump[u][i];
//	}
//
//	if (u == v)
//		return u;
//
//	for (int i = MAXM - 1; i >= 0; --i) {
//		if (stjump[u][i] != stjump[v][i]) {
//			u = stjump[u][i];
//			v = stjump[v][i];
//		}
//	}
//	return stjump[u][0];
//}
//
//struct People {
//	int id;
//	int x;
//	ll s;
//	ll h;
//};
//
//int buildv(int u) {
//	vector<int>cur = live[u];
//	for (int i = vhead[u]; i; i = vnxt[i]) {
//		int v = vto[i];
//		int son = buildv(v);
//
//		if (son != 0)
//			cur.push_back(son);
//	}
//
//	if (cur.size() >= 2) {
//		for (int i : cur)
//			win[i] = 0;
//		return 0;
//	}
//
//	if (cur.size() == 1)
//		return cur[0];
//
//	return 0;
//}
//
//void solve() {
//	int n, m;
//	cin >> n >> m;
//
//	for (int i = 1; i <= n; ++i)
//		head[i] = 0;
//
//	for (int i = 1; i < n; ++i) {
//		int u, v;
//		cin >> u >> v;
//
//		add(u, v);
//		add(v, u);
//	}
//
//	dfs(1, 0);
//
//	unordered_map<ll, vector<People>>mp;
//	for (int i = 1; i <= m; ++i) {
//		int x;
//		ll s;
//		cin >> x >> s;
//		ll h = s + depth[x];
//		mp[h].push_back({ i,x,s,h });
//	}
//
//	win.assign(m + 1, 0);
//	live.resize(n + 1);
//	vector<int>father(n + 1, 0);
//
//	for (auto& it : mp) {
//		vector<People>cur = it.second;
//
//		if (cur.size() == 1) {
//			People tmp = cur[0];
//			win[tmp.id] = 1;
//			continue;
//		}
//
//		vector<int>node;
//		for (People i : cur) {
//			node.push_back(i.x);
//			live[i.x].push_back(i.id);
//		}
//
//		sort(node.begin(), node.end(), [](const int a, const int b) {
//			return dfn[a] < dfn[b];
//			});
//		node.erase(unique(node.begin(), node.end()), node.end());
//
//		int sz = node.size();
//		for (int i = 0; i < sz - 1; ++i)
//			node.push_back(LCA(node[i], node[i + 1]));
//
//
//		sort(node.begin(), node.end(), [](const int a, const int b) {
//			return dfn[a] < dfn[b];
//			});
//		node.erase(unique(node.begin(), node.end()), node.end());
//
//		vcnt = 1;
//
//		for (int i = 0; i < node.size() - 1; ++i) {
//			int l = LCA(node[i], node[i + 1]);
//			vadd(l, node[i + 1]);
//		}
//
//		int root = node[0];
//		for (int x : node)
//			root = LCA(root, x);
//
//		int res = buildv(root);
//		if (res != 0)
//			win[res] = 1;
//
//		for (int x : node) {
//			live[x].clear();
//			vhead[x] = 0;
//		}
//	}
//
//	for (int i = 1; i <= m; i++)
//		cout << win[i];
//	cout << "\n";
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	solve();
//
//	return 0;
//}