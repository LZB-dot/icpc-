//#include<iostream>
//#include<vector>
//#include<climits>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<ll>a(n + 1);
//	vector<ll>pre(n + 1, 0);
//
//	ll sum = LLONG_MAX;
//	int ans = 0;
//	for (int i = 1; i <= n; ++i) {
//		cin >> a[i];
//		pre[i] = pre[i - 1] + a[i];
//	}
//
//	for (int i = 1; i <= n; ++i) {
//		if (a[i] * (n - i + 1) + pre[i - 1] < sum) {
//			sum = a[i] * (n - i + 1) + pre[i - 1];
//			ans = i;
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
//	int T;
//	cin >> T;
//
//	while (T--)
//		solve();
//
//	return 0;
//}