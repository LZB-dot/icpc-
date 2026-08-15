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
//	vector<ll>w(n + 2);
//	for (int i = 1; i <= n; ++i)
//		cin >> w[i];
//
//
//	if (n & 1)
//		cout << "NO\n";
//	else {
//		ll l = w[2] + 1, r = w[1] - 1;
//		if (l > r) {
//			cout << "NO\n";
//			return;
//		}
//
//		for (int i = 3; i <= n; i += 2) {
//			l = max(l, w[i + 1] + 1);
//			r = min(r, w[i] - 1);
//
//			if (l > r) {
//				cout << "NO\n";
//				return;
//			}
//		}
//
//		cout << "YES\n";
//	}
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
//
//	return 0;
//}