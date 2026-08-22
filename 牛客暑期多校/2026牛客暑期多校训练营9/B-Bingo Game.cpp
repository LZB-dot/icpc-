//
//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//void solve() {
//	int n, m;
//	cin >> n >> m;
//
//	vector<int>row(n + 1, 0);
//	vector<int>col(n + 1, 0);
//
//	for (int i = 1; i <= m; ++i) {
//		int x, y;
//		cin >> x >> y;
//		row[x]++;
//		col[y]++;
//	}
//
//	int ans = 0;
//	for (int i = 1; i <= n; ++i)
//		ans = max({ ans,col[i],row[i] });
//
//	cout << n - ans << "\n";
//
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	solve();
//
//
//	return 0;
//
//
//}