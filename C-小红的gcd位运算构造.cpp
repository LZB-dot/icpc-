////#include<iostream>
////#include<vector>
////#include<string>
////using namespace std;
////
////typedef long long ll;
////
////ll n;
////
////ll gcd(ll x, ll y) {
////	if (y != 0)
////		return gcd(y, x % y);
////	return x;
////}
////
////void solve() {
////	cin >> n;
////
////	if ((n & 1) == 0) {
////		cout << "1\n";
////		return;
////	}
////
////	for (ll i = 1; i <= 1e9; ++i) {
////		if (gcd(n, i) == 1 && ((i & n) == 0)) {
////			cout << i << "\n";
////			return;
////		}
////	}
////}
////
////int main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	int T;
////	cin >> T;
////	while (T--)
////		solve();
////
////	return 0;
////}
//
//
//#include<iostream>
//#include<vector>
//#include<string>
//using namespace std;
//
//typedef long long ll;
//
//ll n;
//
//ll gcd(ll x, ll y) {
//	if (y != 0)
//		return gcd(y, x % y);
//	return x;
//}
//
//void solve() {
//	cin >> n;
//
//	if ((n & 1) == 0) {
//		cout << "1\n";
//		return;
//	}
//
//
//	ll ans = 1;
//	while ((n & ans) != 0) {
//		ans <<= 1;
//	}
//	cout << ans << "\n";
//
//}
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
