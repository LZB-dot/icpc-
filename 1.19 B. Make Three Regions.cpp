//#include<iostream>
//#include<vector>
//using namespace std;
//
//void solve() {
//	int n;
//	cin >> n;
//	vector<vector<char>>grid(2, vector<char>(n));
//	for (int i = 0; i < 2; ++i)
//		for (int j = 0; j < n; ++j)
//			cin >> grid[i][j];
//
//	int ans = 0;
//	for (int j = 0; j < n - 2; ++j) {
//		if (grid[0][j] == '.' && grid[0][j + 1] == '.' && grid[0][j + 2] == '.' && grid[1][j + 1] == '.' && grid[1][j] == 'x' && grid[1][j + 2] == 'x')
//			ans++;
//		if (grid[1][j] == '.' && grid[1][j + 1] == '.' && grid[1][j + 2] == '.' && grid[0][j + 1] == '.' && grid[0][j] == 'x' && grid[0][j + 2] == 'x')
//			ans++;
//	}
//	cout << ans << endl;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//	int T;
//	cin >> T;
//	while (T--) {
//		solve();
//	}
//
//	return 0;
//}