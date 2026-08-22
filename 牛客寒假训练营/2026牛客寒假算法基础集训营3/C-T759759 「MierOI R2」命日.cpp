//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n, m, q;
//	cin >> n >> m >> q;
//
//	vector<int>l(n);
//	for (int i = 0; i < n; ++i)
//		cin >> l[i];
//
//	vector<ll>row(l[0], 0), col(l[1], 0);
//	vector<int>b(m);
//	for (int i = 0; i < m; ++i)
//		cin >> b[i];
//
//	vector<vector<int>>a(l[0], vector<int>(l[1], 0));
//	for (int i = 0; i < l[0]; ++i)
//		for (int j = 0; j < l[1]; ++j) {
//			a[i][j] = b[i * l[1] + j];
//			row[i] += a[i][j];
//			col[j] += a[i][j];
//		}
//
//	while (q--) {
//		int op;
//		cin >> op;
//
//		if (op == 1) {
//			int v;
//			cin >> v;
//			vector<int>x(n);
//			for (int i = 0; i < n; ++i)
//				cin >> x[i];
//
//			ll add = (ll)v - a[x[0]][x[1]];
//			a[x[0]][x[1]] = v;
//			row[x[0]] += add;
//			col[x[1]] += add;
//
//		}
//		else if (op == 2) {
//			int k;
//			cin >> k;
//			vector<int>x(n-1);
//			for (int i = 0; i < n-1; ++i)
//				cin >> x[i];
//
//			if (k == 0)
//				cout << row[x[0]] << "\n";
//			else
//				cout << col[x[0]] << "\n";
//		}
//
//	}
//
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T, c;
//	cin >> T >> c;
//
//	while (T--)
//		solve();
//
//	return 0;
//
//}