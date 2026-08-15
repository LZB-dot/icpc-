//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//void solve() {
//	int n, m;
//	cin >> n >> m;
//
//	vector<double>a(n + 1, 0);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//
//	vector<double>s(n + 1, 0);
//	for (int i = 1; i <= n; ++i)
//		cin >> s[i];
//
//	for (int i = 1; i <= n; ++i) {
//		double p1 = ((250 - s[i]) / 250) * a[i];
//		double p2 = 0.3 * a[i];
//
//		if (p2 >= m) {
//			cout << "inf ";
//			continue;
//		}
//
//		if (p1 < m) {
//			cout << "0 ";
//			continue;
//		}
//
//		int k = (p1 - m) / 50 + 1;
//		cout << k << " ";
//	}
//	cout << "\n";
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
//
//}