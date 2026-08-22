//#include<iostream>
//#include<vector>
//using namespace std;
//
//int bit(int n) {
//	if (n == 0)
//		return 0;
//	int res = 1;
//	while (n) {
//		res <<= 1;
//		n >>= 1;
//	}
//	return res;
//}
//
//void solve() {
//
//	int n;
//	cin >> n;
//	if (n % 2 == 1) {
//		cout << n << endl;
//		for (int i = 4; i <= n - 2; ++i)
//			cout << i << " ";
//		cout << 2 << " " << 1 << " " << 3 << " " << n - 1 << " " << n << endl;
//	}
//	else {
//		int mx = bit(n);
//		cout << mx - 1 << endl;
//		mx >>= 1;
//		for (int i = 2; i <= n; ++i) {
//			if (i != 5 && (i<mx - 2 || i>mx))
//				cout << i << " ";
//		}
//		cout << 1 << " " << 5 << " " << mx - 2 << " " << mx - 1 << " " << mx << endl;
//		
//	}
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cout.tie(nullptr);
//
//	int T;
//	cin >> T;
//	while (T--)
//		solve();
//	return 0;
//}