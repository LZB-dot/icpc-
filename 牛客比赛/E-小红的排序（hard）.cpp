////#include<iostream>
////#include<vector>
////#include<unordered_map>
////#include<unordered_set>
////using namespace std;
////
////const int MAXN = 2e5 + 10;
////
////int fa[MAXN], sz[MAXN];
////
////int find(int x) {
////	if (fa[x] != x)
////		fa[x] = find(fa[x]);
////
////	return fa[x];
////}
////
////void unite(int x, int y) {
////	int fx = fa[x];
////	int fy = fa[y];
////
////	if (fx != fy) {
////		fa[fx] = fy;
////		sz[fy] += sz[fx];
////	}
////}
////
////int gcd(int x, int y) {
////	if (y == 0)
////		return x;
////	return gcd(y, x % y);
////}
////
////void solve() {
////	int n, x, y;
////	cin >> n >> x >> y;
////
////	vector<int>a(n + 1);
////	for (int i = 1; i <= n; ++i)
////		cin >> a[i];
////
////	for (int i = 1; i <= n; ++i) {
////		fa[i] = i;
////		sz[i] = 1;
////	}
////
////	for (int i = 1; i <= n; ++i) {
////		if (i + x <= n)
////			unite(i, i + x);
////		if (i + y <= n)
////			unite(i, i + y);
////	}
////
////	vector<int>vis(n + 1);
////	int cnt = 1;
////
////	vector<vector<int>>val(n + 1), pos(n + 1);
////	for (int i = 1; i <= n; ++i) {
////		if (vis[find(i)] == 0)
////			vis[fa[i]] = cnt++;
////
////		int cur = vis[fa[i]];
////		val[cur].push_back(a[i]);
////		pos[cur].push_back(i);
////	}
////
////
////	for (int i = 0; i < val.size(); ++i) {
////		unordered_set<int>st;
////
////		bool f1 = val[i].empty();
////		bool f2 = pos[i].empty();
////
////		if ((f1 && !f2) || (f2 && !f1)) {
////			cout << "No\n";
////			return;
////		}
////
////		if (f1 && f2)
////			continue;
////
////		for (int j : val[i])
////			st.insert(j);
////
////		for (int j : pos[i])
////			if (st.count(j) == 0) {
////				cout << "No\n";
////				return;
////			}
////	}
////
////	cout << "Yes\n";
////	return;
////}
////
////int main() {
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
////
////
//#include<iostream>
//#include<vector>
//#include<unordered_map>
//#include<unordered_set>
//using namespace std;
//
//const int MAXN = 2e5 + 10;
//
//int fa[MAXN], sz[MAXN];
//
//int find(int x) {
//	if (fa[x] != x)
//		fa[x] = find(fa[x]);
//
//	return fa[x];
//}
//
//void unite(int x, int y) {
//	int fx = fa[x];
//	int fy = fa[y];
//
//	if (fx != fy) {
//		fa[fx] = fy;
//		sz[fy] += sz[fx];
//	}
//}
//
//int gcd(int x, int y) {
//	if (y == 0)
//		return x;
//	return gcd(y, x % y);
//}
//
//void solve() {
//	int n, x, y;
//	cin >> n >> x >> y;
//
//	vector<int>a(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//
//	for (int i = 1; i <= n; ++i) {
//		fa[i] = i;
//		sz[i] = 1;
//	}
//
//	for (int i = 1; i <= n; ++i) {
//		if (i + x <= n)
//			unite(i, i + x);
//		if (i + y <= n)
//			unite(i, i + y);
//	}
//
//	for (int i = 1; i <= n; ++i) {
//		if (find(i) != find(a[i])) {
//			cout << "No\n";
//			return;
//		}
//	}
//
//
//	cout << "Yes\n";
//	return;
//}
//
//int main() {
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
//
//
