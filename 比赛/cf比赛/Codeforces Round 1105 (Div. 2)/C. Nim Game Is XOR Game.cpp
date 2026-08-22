//#include<iostream>
//#include<vector>
//#include<ctime>
//#include<cstdlib>
//
//using namespace std;
//
//const int MOD = 998244353;
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<ll>a(n + 1, 0);
//	ll s = 0;
//	int nozero = 0;
//	for (int i = 1; i <= n; ++i) {
//		cin >> a[i];
//		if (a[i] > 0)
//			nozero++;
//		s ^= a[i];
//	}
//
//	if (nozero <= 1) {
//		cout << "0\n";
//		return;
//	}
//
//	if (s == 0) {
//		cout << "1\n";
//		return;
//	}
//
//	ll ans = 0;
//	for (int i = 1; i <= n; ++i) {
//		if ((s ^ a[i]) < a[i])
//			ans = (ans + 1) % MOD;
//	}
//
//	cout << ans << "\n";
//
//
//}
//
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