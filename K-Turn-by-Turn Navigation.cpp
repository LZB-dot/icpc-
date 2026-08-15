//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<pair<ll, ll>>a(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i].first >> a[i].second;
//
//
//	for (int i = 2; i <= n - 1; ++i) {
//		ll ax = a[i].first - a[i - 1].first;
//		ll ay = a[i].second - a[i - 1].second;
//
//		ll bx = a[i + 1].first - a[i].first;
//		ll by = a[i + 1].second - a[i].second;
//
//		ll cur = ax * by - ay * bx;
//
//		if (cur > 0)
//			cout << "LEFT ";
//		else if (cur < 0)
//			cout << "RIGHT ";
//		else
//			cout << "STRAIGHT ";
//	}
//
//	cout << "\n";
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
//
//}