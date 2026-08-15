//
//#include<iostream>
//#include<vector>
//#include<queue>
//using namespace std;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<int>a(n + 1, 0);
//	int odd = 0;
//	int mx = 0;
//	for (int i = 1; i <= n; ++i) {
//		cin >> a[i];
//		mx = max(a[i], mx);
//		if (a[i] & 1)
//			++odd;
//	}
//
//	if (odd & 1) {
//		if (mx & 1)
//			mx += 1;
//		cout << mx / 2 << "\n";
//	}
//	else {
//		if (mx & 1)
//			cout << (mx - 1) / 2 << "\n";
//		else
//			cout << mx / 2 << "\n";
//	}
//
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	solve();
//
//	return 0;
//}