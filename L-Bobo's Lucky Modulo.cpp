//////#include<iostream>
//////#include<vector>
//////#include<unordered_map>
//////#include<string>
//////
//////using namespace std;
//////
//////typedef long long ll;
//////
//////int main() {
//////	ios::sync_with_stdio(false);
//////	cin.tie(nullptr);
//////
//////	vector<int>cha(105, 0), cnt(105, 0);
//////	for (int n = 1; n <= 100; ++n) {
//////		cout << n << "----\n";
//////		int x = 0;
//////		for (int i = 1; i <= n; ++i) {
//////			for (int j = 1; j <= n; ++j) {
//////				if ((i % j + 1) == (i % (j + 1))) {
//////					cout << i << " " << j << "\n";
//////					++x;
//////				}
//////			}
//////		}
//////
//////		cnt[n] = x;
//////		cout << x << "---\n\n";
////////		cout << x << "\t\t";
////////		cout << cnt[n] - cnt[n - 1] << "\t";
//////		if (n % 5 == 0)
//////			cout << "\n";
//////	}
//////
//////
//////	return 0;
//////}
//////
//////
//////
////
////
////#include<iostream>
////#include<vector>
////#include<unordered_map>
////#include<string>
////
////using namespace std;
////
////typedef long long ll;
////
////int main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	for (int j = 1; j <= 10; ++j) {
////		cout << j << "---\n";
////		for (int i = 1; i <= 100; ++i) {
////			if ((i % j + 1) == (i % (j + 1)))
////				cout << i << " ";
////		}
////		cout<<"\n\n";
////
////	}
////
////
////	return 0;
////}
////
////
////
//
//
//#include<iostream>
//#include<vector>
//#include<unordered_map>
//#include<string>
//
//using namespace std;
//
//typedef long long ll;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	ll n;
//	cin >> n;
//
//	ll ans = 0;
//
//	for (ll j = 1; j * j <= n; ++j) {
//		ll d = j * (j + 1);
//		ll s = j * j;
//
//		ll cnt = (n + j) / d;
//
//		if (cnt > 0) {
//			ans += (cnt - 1) * j;
//
//			ll st = cnt * d - j;
//
//			ll len = min(j, n - st + 1);
//			if (len > 0)
//				ans += len;
//
//		}
//	}
//
//	cout << ans << "\n";
//
//	return 0;
//}