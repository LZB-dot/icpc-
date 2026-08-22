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
//	vector<ll>a(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//
//	int ans = 0;
//	for (int i = n; i >= 1; --i) {
//		if (a[i] > 0) {
//			++ans;
//			a[i - 1] += a[i];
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