//#include<iostream>
//#include<vector>
//#include<string>
//#include<cmath>
//#include<algorithm>
//using namespace std;
//
//void solve() {
//	int n, m;
//	cin >> n >> m;
//
//	vector<int>a(n, 0), b(m, 0);
//
//	for (int i = 0; i < n; ++i)
//		cin >> a[i];
//
//	for (int i = 0; i < m; ++i)
//		cin >> b[i];
//
//	sort(a.begin(), a.end());
//	sort(b.begin(), b.end());
//
//
//	if (b[0]<a[0] || b[m - 1]>a[n - 1]) {
//		cout << "NO\n";
//		return;
//	}
//
//	if (n / 2 < m) {
//		cout << "NO\n";
//		return;
//	}
//
//	int i = 0, j = n - m ;
//	int k = m;
//	while (k--) {
//		if (a[i] > b[i] || a[j] < b[i]) {
//			cout << "NO\n";
//			return;
//		}
//
//		++i;
//		++j;
//	}
//
//	cout << "YES\n";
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
//	return 0;
//}