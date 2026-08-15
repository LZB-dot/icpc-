//#include<iostream>
//#include<vector>
//
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	ll n, a, b;
//	cin >> n >> a >> b;
//
//	double perb = b / 3;
//	if (perb >= a) 
//		cout << 1LL* n * a << "\n";
//	else {
//		ll ans = n / 3 * b;
//		int remain = n % 3;
//		if (remain == 1)
//			ans += (a < b ? a : b);
//		else if (remain == 2)
//			ans += (2 * a < b ? 2 * a : b);
//		cout << ans << "\n";
//	}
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