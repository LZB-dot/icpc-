//#include<iostream>
//#include<vector>
//#include<numeric>
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 2e5 + 10;
//
//struct DSU {
//	vector<int>father;
//	vector<int>sz;
//
//	DSU(int n) {
//		father.resize(n + 1);
//		//for (int i = 1; i <= n; ++i)
//		//	father[i] = i;
//		iota(father.begin(), father.end(), 0);
//		sz.assign(n + 1, 1);
//	}
//
//	int find(int x) {
//		if (father[x] == x)
//			return x;
//		return father[x] = find(father[x]);
//	}
//
//	void unite(int x, int y) {
//		int fx = find(x);
//		int fy = find(y);
//
//		if (fx != fy) {
//			sz[fx] += sz[fy];
//			father[fy] = fx;
//		}
//	}
//
//	int getSize(int x) {
//		return sz[find(x)];
//	}
//};
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	DSU dsu0(n);
//	DSU dsu1(n);
//
//	for (int i = 1; i < n; ++i) {
//		int u, v, w;
//		cin >> u >> v >> w;
//		if (w == 0)
//			dsu0.unite(u, v);
//		else
//			dsu1.unite(u, v);
//	}
//
//	ll ans = 0;
//
//	vector<int>zero, one;
//	for (int i = 1; i <= n; ++i) {
//		if (dsu0.find(i) == i)
//			zero.push_back(i);
//		if (dsu1.find(i) == i)
//			one.push_back(i);
//	}
//
//	for (int i : zero)
//		ans += 1LL * dsu0.getSize(i) * (dsu0.getSize(i) - 1);
//	for (int i : one)
//		ans += 1LL * dsu1.getSize(i) * (dsu1.getSize(i) - 1);
//
//	for (int i = 1; i <= n; ++i)
//		ans += 1LL * (dsu0.getSize(i) - 1) * (dsu1.getSize(i) - 1);
//
//
//	cout << ans << "\n";
//	return 0;
//}