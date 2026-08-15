//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//void solve() {
//	int n, k;
//	cin >> n >> k;
//
//	if (k >= n) {
//		cout << n << "\n";
//		return;
//	}
//
//	int sum = k;
//	int offset = 1;
//	int cnt = 0;
//	int ans = k;
//	while (sum <= n) {
//		++cnt;
//		if (cnt > k) {
//			cnt = 1;
//			offset++;
//		}
//
//		sum += (1 << offset);
//
//		if (sum <= n)
//			ans++;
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