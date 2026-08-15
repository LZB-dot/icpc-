////https://atcoder.jp/contests/abc135/tasks/abc135_c?lang=en
//
//#include<iostream>	
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	ll ans = 0;
//	vector<ll>a(n + 2, 0),b(n + 1, 0);
//	for (int i = 1; i <= n + 1; ++i)
//		cin >> a[i];
//
//	for (int i = 1; i <= n; ++i)
//		cin >> b[i];
//
//	for (int i = 1; i <= n; ++i) {
//		ans += min(a[i], b[i]);
//		b[i] -= a[i];
//		if (b[i] > 0) {
//			ans += min(a[i + 1], b[i]);
//			a[i + 1] -= b[i];
//			if (a[i + 1] < 0)
//				a[i + 1] = 0;
//		}
//	}
//
//	cout << ans << "\n";
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	//int T;
//	//cin >> T;
//
//	//while (T--)
//	solve();
//
//	return 0;
//}