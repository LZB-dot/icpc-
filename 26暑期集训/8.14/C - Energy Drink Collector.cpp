////https://atcoder.jp/contests/abc121/tasks/abc121_c?lang=en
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
//	int n, m;
//	cin >> n >> m;
//
//	vector<pair<ll, int>>a(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i].first >> a[i].second;
//
//	sort(a.begin() + 1, a.end());
//
//	ll ans = 0;
//	for (int i = 1; i <= n; ++i) {
//		ans += min(a[i].second, m) * a[i].first;
//		m -= a[i].second;
//		if (m <= 0)
//			break;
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