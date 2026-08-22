//#include<iostream>
//#include<vector>
//#include<queue>
//
//using namespace std;
//
//int d[] = { 1,0,-1,0,1 };
//int grid[1005][1005];
//int blood[1005][1005];
//int counts[1000005];
//int cnt = 1;
//int n, m;
//
//void dfs(int x, int y, int id) {
//	blood[x][y] = id;
//	counts[id]++;
//
//	for (int i = 0; i < 4; ++i) {
//		int dx = x + d[i];
//		int dy = y + d[i + 1];
//
//		if (dx<1 || dy<1 || dx>n || dy>n)
//			continue;
//
//		if (blood[dx][dy])
//			continue;
//
//		if (grid[dx][dy] == grid[x][y])
//			continue;
//
//		dfs(dx, dy, id);
//	}
//
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> n >> m;
//
//	for (int i = 1; i <= n; ++i) {
//		string s;
//		cin >> s;
//		for (int j = 1; j <= n; ++j)
//			grid[i][j] = s[j - 1] - '0';
//	}
//
//	for (int i = 1; i <= n; ++i) {
//		for (int j = 1; j <= n; ++j)
//			if (blood[i][j] == 0) {
//				dfs(i, j, cnt);
//				cnt++;
//			}
//	}
//
//	for (int i = 0; i < m; ++i) {
//		int x, y;
//		cin >> x >> y;
//		cout << counts[blood[x][y]] << "\n";
//	}
//
//	return 0;
//}