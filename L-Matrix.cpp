//#include<iostream>
//#include<vector>
//#include<unordered_map>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n, m;
//	cin >> n >> m;
//
//	vector<vector<ll>>a(n + 1, vector<ll>(m + 1, 0));
//
//	ll mi = LLONG_MAX, mx = LLONG_MIN;
//	for (int i = 1; i <= n; ++i)
//		for (int j = 1; j <= m; ++j) {
//			cin >> a[i][j];
//			mi = min(mi, a[i][j]);
//			mx = max(mx, a[i][j]);
//		}
//
//	if (a[1][1] != mi) {
//		cout << "-1\n";
//		return;
//	}
//
//	for (int i = 1; i <= n; ++i) {
//		for (int j = 1; j <= m; ++j) {
//			int x1 = mx - a[i][j];
//			int x2 = i == 1 ? 0 : mx - a[i - 1][j];
//			int x3 = j == 1 ? 0 : mx - a[i][j - 1];
//
//			if (x2 + x3 > x1) {
//				cout << "-1\n";
//				return;
//			}
//		}
//	}
//
//	cout << mx - a[1][1] << "\n";
//
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//
//	while (T--)
//		solve();
//
//
//	return 0;
//}