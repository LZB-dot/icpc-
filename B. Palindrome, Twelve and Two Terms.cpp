//
////https://codeforces.com/contest/2234/problem/B
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<string>
//using namespace std;
//
//typedef long long ll;
//
//bool check(ll x) {
//	string s = to_string(x);
//	int l = 0, r = s.size() - 1;
//
//	while (l <= r) {
//		if (s[l] != s[r])
//			return false;
//		++l;
//		--r;
//	}
//
//	return true;
//}
//
//void solve() {
//
//	ll n;
//	cin >> n;
//
//	//for (ll i = 0; i <= n; i += 12) {
//	//	if (check(n - i)) {
//	//		cout << n - i << " " << i << "\n";
//	//		return;
//	//	}
//	//}
//
//	for (ll i = 0; i <= n; ++i) {
//		if (check(i)) {
//			if ((n - i) % 12 == 0) {
//				cout << i << " " << n - i << "\n";
//				return;
//			}
//
//		}
//	}
//	cout << "-1\n";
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