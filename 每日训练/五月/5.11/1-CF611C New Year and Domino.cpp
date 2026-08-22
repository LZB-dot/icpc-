//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int h, w;
//	cin >> h >> w;
//
//	vector<vector<char>>grid(h + 1, vector<char>(w + 1, 0));
//
//	for (int i = 1; i <= h; ++i) {
//		for (int j = 1; j <= w; ++j)
//			cin >> grid[i][j];
//	}
//
//	vector<vector<int>>row(h + 1, vector<int>(w + 1, 0));
//	vector<vector<int>>col(h + 1, vector<int>(w + 1, 0));
//
//	for (int i = 1; i <= h; ++i) {
//		for (int j = 1; j <= w; ++j) {
//
//			if (j + 1 <= w && grid[i][j] == '.' && grid[i][j + 1] == '.')
//				row[i][j]++;
//
//			if (i + 1 <= h && grid[i][j] == '.' && grid[i + 1][j] == '.')
//				col[i][j]++;
//		}
//	}
//
//	vector<vector<int>>sumrow(h + 1, vector<int>(w + 1, 0));
//	vector<vector<int>>sumcol(h + 1, vector<int>(w + 1, 0));
//
//	for (int i = 1; i <= h; ++i) {
//		for (int j = 1; j <= w; ++j) {
//			sumrow[i][j] = sumrow[i - 1][j] + sumrow[i][j - 1] - sumrow[i - 1][j - 1] + row[i][j];
//			sumcol[i][j] = sumcol[i - 1][j] + sumcol[i][j - 1] - sumcol[i - 1][j - 1] + col[i][j];
//		}
//	}
//
//	int q;
//	cin >> q;
//
//	while (q--) {
//		int r1, c1, r2, c2;
//		cin >> r1 >> c1 >> r2 >> c2;
//
//		int res = 0;
//
//		if (c2 > c1)
//			res += sumrow[r2][c2 - 1] - sumrow[r1 - 1][c2 - 1] - sumrow[r2][c1 - 1] + sumrow[r1 - 1][c1 - 1];
//
//		if (r2 > r1)
//			res += sumcol[r2 - 1][c2] - sumcol[r1 - 1][c2] - sumcol[r2 - 1][c1 - 1] + sumcol[r1 - 1][c1 - 1];
//
//		cout << res << "\n";
//	}
//
//	return 0;
//}