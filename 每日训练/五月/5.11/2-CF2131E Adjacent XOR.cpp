//
//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//
//typedef long long ll;
//
//int n;
//vector<ll>a, b;
//
//void solve() {
//	
//	cin >> n;
//	a.resize(n + 1);
//	b.resize(n + 1);
//
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//	for (int i = 1; i <= n; ++i)
//		cin >> b[i];
//
//	if (a[n] != b[n]) {
//		cout << "No\n";
//		return;
//	}
//
//	vector<ll>tmp = a;
//	for (int i = n - 1; i >= 1; --i) {
//		if (tmp[i] != b[i]) {
//			ll p1 = tmp[i] ^ tmp[i + 1];
//			ll p2 = tmp[i] ^ a[i + 1];
//
//			if (p1 == b[i] || p2 == b[i])
//				tmp[i] = b[i];
//			else {
//				cout << "No\n";
//				return;
//			}
//		}
//	}
//
//	cout << "Yes\n";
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