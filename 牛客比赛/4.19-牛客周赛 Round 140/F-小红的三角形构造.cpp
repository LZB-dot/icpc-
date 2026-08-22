//////
//////#include<iostream>
//////#include<vector>
//////#include<unordered_map>
//////#include<unordered_set>
//////using namespace std;
//////
//////typedef long long ll;
//////
//////const ll MAXN = 1e18;
//////unordered_set<ll>st;
//////
//////void solve() {
//////	ll x;
//////	cin >> x;
//////
//////	if (x <= 2) {
//////		cout << "No\n";
//////		return;
//////	}
//////
//////	ll t = x * x;
//////	for (ll i = 1; i < x; ++i) {
//////		if (st.count(t - i * i) || st.count(t + i * i)) {
//////			cout << "Yes\n";
//////			return;
//////		}
//////	}
//////
//////	for (ll i = x + 1; i <= MAXN; ++i) {
//////		if (st.count(i * i - t) || st.count(i * i + t)) {
//////			cout << "Yes\n";
//////			return;
//////		}
//////	}
//////
//////	cout << "No\n";
//////	return;
//////}
//////
//////ll main() {
//////	ios::sync_with_stdio(false);
//////	cin.tie(nullptr);
//////
//////	ll T;
//////	cin >> T;
//////
//////	for (ll i = 1; i <= MAXN; ++i)
//////		st.insert(i * i);
//////
//////	while (T--)
//////		solve();
//////
//////	return 0;
//////}
//////
//////
////
////#include<iostream>
////#include<vector>
////#include<unordered_map>
////#include<unordered_set>
////#include<cmath>
////using namespace std;
////
////typedef long long ll;
////
////const ll MAXN = 1e18;
////unordered_set<ll>st;
////
////void solve() {
////	ll x;
////	cin >> x;
////
////	if (x <= 2) {
////		cout << "No\n";
////		return;
////	}
////
////	ll t = x * x;
////	for (ll i = 1; i < x; ++i) {
////
////		ll s1 = t - i * i;
////		ll s2 = t + i * i;
////
////		ll p1 = sqrt(s1);
////		ll p2 = sqrt(s2);
////
////		if (p1 * p1 == s1) {
////			cout << "Yes\n";
////			cout << x << " " << i << " " << p1 << "\n";
////			return;
////		} 
////		
////		if(p2 * p2 == s2) {
////			cout << "Yes\n";
////			cout << x << " " << i << " " << p2 << "\n";
////			return;
////		}
////	}
////
////	for (ll i = x + 1; i <= MAXN; ++i) {
////		ll s1 = i * i - t;
////		ll s2 = t + i * i;
////
////		ll p1 = sqrt(s1);
////		ll p2 = sqrt(s2);
////
////		if (p1 * p1 == s1) {
////			cout << "Yes\n";
////			cout << x << " " << i << " " << p1 << "\n";
////			return;
////		}
////
////		if (p2 * p2 == s2) {
////			cout << "Yes\n";
////			cout << x << " " << i << " " << p2 << "\n";
////			return;
////		}
////	}
////
////	cout << "No\n";
////	return;
////}
////
////ll main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	ll T;
////	cin >> T;
////
////	while (T--)
////		solve();
////
////	return 0;
////}
////
////
//
//#include<iostream>
//using namespace std;
//typedef long long ll;
//
//void solve() {
//	ll x;
//	cin >> x;
//
//	if (x <= 2)
//		cout << "No\n";
//	else {
//		cout << "Yes\n";
//
//		if ((x & (x - 1)) == 0) {
//			ll k = x / 4;
//			cout << 3 * k << " " << 4 * k << " " << 5 * k << "\n";
//		}
//		else {
//			ll k = 0;
//			while ((x & 1) == 0) {
//				x >>= 1;
//				++k;
//			}
//
//			ll a = (x * x - 1) / 2;
//			ll b = (x * x + 1) / 2;
//
//			while (k--) {
//				a <<= 1;
//				b <<= 1;
//				x <<= 1;
//			}
//
//			cout << x << " " << a << " " << b << "\n";
//		}
//
//	}
//}
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	ll T;
//	cin >> T;
//	while (T--)
//		solve();
//
//	return 0;
//}