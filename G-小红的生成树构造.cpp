//#include<iostream>
//#include<vector>
//
//using namespace std;
//typedef long long ll;
//
//const int MAXN = 2e5 + 10;
//
//int fa[MAXN], sz[MAXN], mask[MAXN];
//string s;
//
//void init(int n) {
//	for (int i = 1; i <= n; ++i) {
//		fa[i] = i;
//		sz[i] = 1;
//		mask[i] = 1 << (s[i - 1] - 'A');
//	}
//}
//
//int find(int x) {
//	if (fa[x] != x)
//		fa[x] = find(fa[x]);
//	return fa[x];
//}
//
//bool same(int x, int y) {
//	int fx = find(x);
//	int fy = find(y);
//
//	return fx == fy;
//}
//
//void unite(int x, int y) {
//	int fx = find(x);
//	int fy = find(y);
//
//	fa[fx] = fy;
//	mask[fy] |= mask[fx];
//	sz[fy] += sz[fx];
//}
//
//bool check(int u, int v) {
//	if (s[u-1] > s[v-1])
//		swap(u, v);
//
//	if (s[u - 1] == 'A')
//		return s[v - 1] == 'A' || s[v - 1] == 'B';
//	if (s[u - 1] == 'B')
//		return s[v - 1] == 'B';
//	if (s[u - 1] == 'C')
//		return s[v - 1] == 'C' || s[v - 1] == 'D';
//	if (s[u - 1] == 'D')
//		return s[v - 1] == 'D';
//
//	return true;
//}
//
//void solve() {
//	int n, m;
//	cin >> n >> m;
//	cin >> s;
//
//	init(n);
//
//	vector<pair<int, int>>ans;
//	vector<pair<int, int >>extra;
//
//	for (int i = 1; i <= m; ++i) {
//		int u, v;
//		cin >> u >> v;
//		if (!same(u, v)) {
//			if (check(u, v)) {
//				unite(u, v);
//				ans.emplace_back(u, v);
//			}
//			else
//				extra.emplace_back(u, v);
//		}
//	}
//
//	for (int i = 1; i <= n; ++i) {
//		int cur = mask[find(i)];
//		if (cur == 1 || cur == 2 || cur == 4 || cur == 8) {
//			cout << "No\n";
//			return;
//		}
//	}
//
//	for (auto it : extra) {
//		int u = it.first;
//		int v = it.second;
//
//		if (!same(u, v)) {
//			unite(u, v);
//			ans.emplace_back(u, v);
//		}
//	}
//
//	if (sz[fa[1]] == n) {
//		cout << "Yes\n";
//		for (auto it : ans)
//			cout << it.first << " " << it.second << "\n";
//	}
//	else
//		cout << "No\n";
//
//	return;
//}
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//
//	solve();
//
//	return 0;
//}