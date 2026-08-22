//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//bool is(int x) {
//	for (int i = 2; i * i <= x; ++i) {
//		if (x % i == 0)
//			return false;
//	}
//
//	return true;
//}
//
//void solve() {
//	int n;
//	cin >> n;
//
//	if (n == 3 || n == 4 || n == 6) {
//		cout << "-1\n";
//		return;
//	}
//
//	if ((n % 2 == 1) || n == 2) {
//		for (int i = 1; i <= n; ++i)
//			cout << i << " ";
//		cout << "\n";
//		return;
//	}
//
//	if (is(n - 1)) {
//		for (int i = 1; i <= n; ++i)
//			cout << i << " ";
//		cout << "\n";
//		return;
//	}
//
//	for (int i = 1; i <= n - 4; ++i)
//		cout << i << " ";
//	cout << n << " " << n - 1 << " " << n - 2 << " " << n - 3 << "\n";
//
//	return;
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