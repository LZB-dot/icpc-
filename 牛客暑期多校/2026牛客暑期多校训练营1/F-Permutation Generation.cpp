//////#include<iostream>
//////#include<vector>
//////
//////using namespace std;
//////
//////typedef long long ll;
//////
//////int main() {
//////	ios::sync_with_stdio(false);
//////	cin.tie(nullptr);
//////
//////	int n, k, x;
//////	cin >> n >> k >> x;
//////
//////	vector<int>num(n + 1, 0);
//////
//////	int preknum = 0, prexpos = 0;
//////
//////	for (int i = 0; i < n; ++i) {
//////		cin >> num[i];
//////		if (i == k)
//////			preknum = num[i];
//////		if (num[i] == x)
//////			prexpos = i;
//////	}
//////
//////	int a = prexpos - k;
//////	int p = preknum - x;
//////	ll pre = (a * p * 2 + n) % n;
//////
//////	num[k] = x;
//////	num[prexpos] = preknum;
//////
//////	if (pre == 0) {
//////		for (int i = 0; i < n; ++i)
//////			cout << num[i] << " ";
//////		cout << "\n";
//////		return 0;
//////	}
//////
//////	pre = a * p * 2;
//////
//////	bool f = 0;
//////	for (int i = 0; i < n; ++i) {
//////		if (i == k || i == prexpos)
//////			continue;
//////
//////		int b = i - prexpos;
//////		int t = preknum - num[i];
//////		ll cur = b * t * 2;
//////
//////		if (((cur + pre) % n) == 0) {
//////			f = 1;
//////			int tmp = num[i];
//////			num[i] = preknum;
//////			num[prexpos] = tmp;
//////
//////			break;
//////		}
//////	}
//////
//////	if (f) {
//////		for (int i = 0; i < n; ++i)
//////			cout << num[i] << " ";
//////		cout << "\n";
//////	}
//////	else
//////		cout << "-1\n";
//////
//////	return 0;
//////}
////
////#include<iostream>
////#include<vector>
////
////using namespace std;
////
////typedef long long ll;
////
////int main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	ll n, k, x;
////	cin >> n >> k >> x;
////
////	vector<ll>num(n + 1, 0);
////
////	ll preknum = 0, prexpos = 0;
////
////	for (int i = 0; i < n; ++i) {
////		cin >> num[i];
////		if (i == k)
////			preknum = num[i];
////		if (num[i] == x)
////			prexpos = i;
////	}
////
////	ll a = prexpos - k;
////	ll p = preknum - x;
////	ll pre = (a * p * 2 + n) % n;
////
////	num[k] = x;
////	num[prexpos] = preknum;
////
////	if (pre == 0) {
////		for (int i = 0; i < n; ++i)
////			cout << num[i] << " ";
////		cout << "\n";
////		return 0;
////	}
////
////	pre = a * p * 2;
////
////	bool f = 0;
////	for (int i = 0; i < n; ++i) {
////		if (i == k)
////			continue;
////
////		for (int j = i + 1; j < n; ++j) {
////			if (j == k)
////				continue;
////
////			ll b = i - j;
////			ll t = num[j] - num[i];
////			ll cur = b * t * 2;
////
////			if (((cur + pre+n+n) % n) == 0) {
////				f = 1;
////				ll tmp = num[i];
////				num[i] = j;
////				num[j] = tmp;
////
////				for (int i = 0; i < n; ++i)
////					cout << num[i] << " ";
////				cout << "\n";
////
////				return 0;
////			}
////		}
////
////	}
////
////	if (!f)
////		cout << "-1\n";
////
////	return 0;
////}
//////5 0 1
//////0 1 2 3 4
//
//
//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, k, x;
//	cin >> n >> k >> x;
//
//	vector<int>num(n + 1, 0);
//
//	int preknum = 0, prexpos = 0;
//
//	for (int i = 0; i < n; ++i) {
//		cin >> num[i];
//		if (i == k)
//			preknum = num[i];
//		if (num[i] == x)
//			prexpos = i;
//	}
//
//	int a = prexpos - k;
//	int p = preknum - x;
//	ll pre = (1LL * a * p * 2) % n;
//
//	ll tmpp = (pre + n) % n;
//
//	num[k] = x;
//	num[prexpos] = preknum;
//
//	if (tmpp == 0) {
//		for (int i = 0; i < n; ++i)
//			cout << num[i] << " ";
//		cout << "\n";
//		return 0;
//	}
//
//	bool f = 0;
//
//	vector<int>y(min(n, 10));
//	for (int i = 0; i < min(n, 10); ++i)
//		y[i] = i;
//
//	for (int c = 0; c < min(n, 10); ++c) {
//		if (c == k)
//			continue;
//
//		for (int i = 0; i < n; ++i) {
//			if (i == k || i == c)
//				continue;
//
//			int b = i - c;
//			int t = num[c] - num[i];
//			ll cur = (1LL * b * t * 2) % n;
//
//			ll ans = ((cur + pre) % n + n) % n;
//
//			if (ans == 0) {
//				f = 1;
//				int tmp = num[i];
//				num[i] = num[c];
//				num[c] = tmp;
//
//				for (int i = 0; i < n; ++i)
//					cout << num[i] << " ";
//				cout << "\n";
//
//				return 0;
//			}
//		}
//
//	}
//
//	if (!f)
//		cout << "-1\n";
//
//	return 0;
//}