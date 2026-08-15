//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//void solve() {
//	int n, c;
//	cin >> n >> c;
//
//	vector<int>a(n + 1, 0), b(n + 1, 0);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//	for (int i = 1; i <= n; ++i)
//		cin >> b[i];
//
//	bool f = 0;
//	for (int i = 1; i <= n; ++i)
//		if (a[i] < b[i])
//			f = 1;
//
//	sort(a.begin() + 1, a.end());
//	sort(b.begin() + 1, b.end());
//	int ans = 0;
//	for (int i = 1; i <= n; ++i) {
//		int tmp = a[i] - b[i];
//		if (tmp < 0) {
//			cout << "-1\n";
//			return;
//		}
//		ans += tmp;
//
//	}
//
//	if (f)
//		ans += c;
//
//	cout << ans << "\n";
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
//	return 0;
//}