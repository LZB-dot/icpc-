//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//ll gcd(ll x, ll y) {
//	while (y) {
//		ll tmp = y;
//		y = x % y;
//		x = tmp;
//	}
//	return x;
//}
//
//void solve() {
//	int n;
//	cin >> n;
//	vector<ll>a(n + 1);
//
//	int odd = 0, even = 0;
//	bool same = 1;
//	for (int i = 1; i <= n; ++i) {
//		cin >> a[i];
//		if (a[i] & 1)
//			odd++;
//		else
//			even++;
//
//		if (i != 1)
//			if (a[i] != a[i - 1])
//				same = false;
//	}
//
//	if (same) {
//		cout << "YES\n";
//		return;
//	}
//
//	if (odd != 0 && even != 0) {
//		cout << "YES\n";
//		return;
//	}
//
//
//	for (int i = 1; i <= n; ++i) {
//		for (int j = 1; j <= n; ++j) {
//			if (gcd(a[i], a[j]) == 1) {
//				cout << "YES\n";
//				return;
//			}
//		}
//	}
//
//	cout << "NO\n";
//}
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//	while (T--)
//		solve();
//
//	return 0;
//}