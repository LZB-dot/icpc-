//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<string>
//#include<unordered_set>
//#include<unordered_map>
//using namespace std;
//
//typedef long long ll;
//int n, m, k;
//const int MAXN = 105;
//int fa[MAXN];
//bool enemy[MAXN][MAXN];
//
//int find(int i) {
//	if (fa[i] != i)
//		fa[i] = find(fa[i]);
//	return fa[i];
//}
//
//void unite(int x, int y) {
//	int fx = find(x);
//	int fy = find(y);
//
//	if (fx != fy)
//		fa[fx] = fy;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> n >> m >> k;
//	for (int i = 0; i < MAXN; ++i)
//		fa[i] = i;
//
//	int x, y, t;
//	for (int i = 1; i <= m; ++i) {
//		cin >> x >> y >> t;
//		if (t == 1)
//			unite(x, y);
//		else
//			enemy[x][y] = enemy[y][x] = 1;
//	}
//
//	for (int i = 1; i <= k; ++i) {
//		cin >> x >> y;
//		bool f1 = find(x) == find(y);
//		bool f2 = enemy[x][y];
//
//		if (f1 && f2)
//			cout << "OK but...\n";
//		else if (f1)
//			cout << "No problem\n";
//		else if (f2)
//			cout << "No way\n";
//		else
//			cout << "OK\n";
//	}
//
//	return 0;
//}