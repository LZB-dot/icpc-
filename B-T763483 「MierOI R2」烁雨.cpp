////#include<iostream>
////#include<vector>
////#include<string>
////using namespace std;
////
////typedef long long ll;
////
////ll qpow(int a, int b) {
////	ll ans = 1;
////	while (b) {
////		if (b & 1)
////			ans *= a;
////		a *= a;
////		b >>= 1;
////	}
////
////	return ans;
////}
////
////bool check(int x) {
////	string s = to_string(x);
////	int l = 0, r = s.size() - 1;
////	while (l <= r) {
////		if (s[l] != s[r])
////			return false;
////		++l;
////		--r;
////	}
////
////	return true;
////}
////
////bool same(int x) {
////	int cur = -1;
////	while (x) {
////		int p = x % 10;
////		if (cur == -1)
////			cur = p;
////		if (cur != p)
////			return false;
////
////		x /= 10;
////	}
////
////	return true;
////}
////
////void solve() {
////	int n;
////	cin >> n;
////
////	vector<int>a(n + 1, 0);
////	for (int i = 1; i <= n; ++i)
////		cin >> a[i];
////
////	ll ans = 0;
////	for (int i = 1; i <= n; ++i) {
////		if (a[i] == 0) {
////			ans += (check(i) ? 1 : 0);
////			continue;
////		}
////
////		if (i < 10) {
////			ll cur = 1;
////			int bit = 9;
////			for (int j = 2; j <= a[i];) {
////				cur += bit;
////				if (++j <= a[i])
////					cur += bit;
////				j++;
////				bit *= 10;
////			}
////			ans += cur;
////		}
////		else if (i < 100) {
////			if (a[i] <= 2) {
////				if (i % 10 == 0)
////					ans += 1;
////				else
////					ans += a[i];
////				continue;
////			}
////
////			ll cur = 2;
////			int bit = 9;
////			for (int j = 3; j <= a[i];) {
////				cur += bit;
////				if (++j <= a[i])
////					cur += bit;
////				j++;
////				bit *= 10;
////			}
////			ans += cur;
////			if (i % 10 == 0)
////				ans--;
////		}
////		else if (i < 1000) {
////			bool f = same(i);
////			if (a[i] <= 3) {
////				if (i % 10 == 0)
////					ans += 1;
////				else {
////					if (!f) {
////						if (a[i] <= 1)
////							ans += 0;
////						else
////							ans += a[i]-1;
////					}
////					else
////						ans += a[i];
////				}
////
////				continue;
////			}
////
////			ll cur = 3;
////			int bit = 9;
////			for (int j = 4; j <= a[i];) {
////				cur += bit;
////				if (++j <= a[i])
////					cur += bit;
////				j++;
////				bit *= 10;
////			}
////			ans += cur;
////			if (!f)
////				ans -= 1;
////			if (i % 10 == 0)
////				ans -= 2;
////		}
////		else if (i < 10000) {
////			bool f = same(i);
////			if (a[i] <= 4) {
////				if (i % 10 == 0)
////					ans += 1;
////				else {
////					if (!f) {
////						if (a[i] <= 2)
////							ans += 0;
////						else
////							ans += a[i]-2;
////					}
////					else
////						ans += a[i];
////				}
////
////				continue;
////			}
////
////			ll cur = 4;
////			int bit = 9;
////			for (int j = 5; j <= a[i];) {
////				cur += bit;
////				if (++j <= a[i])
////					cur += bit;
////				j++;
////				bit *= 10;
////			}
////			ans += cur;
////			if (!f)
////				ans -= 2;
////			if (i % 10 == 0)
////				ans -= 3;
////		}
////		else {
////			bool f = same(i);
////			if (a[i] <= 5) {
////				if (i % 10 == 0)
////					ans += 1;
////				else {
////					if (!f) {
////						if (a[i] <= 3)
////							ans += 0;
////						else
////							ans += a[i] - 3;
////					}
////					else
////						ans += a[i];
////				}
////				continue;
////			}
////
////			ll cur = 5;
////			int bit = 9;
////			for (int j = 6; j <= a[i];) {
////				cur += bit;
////				if (++j <= a[i])
////					cur += bit;
////				j++;
////				bit *= 10;
////			}
////			ans += cur;
////			if (!f)
////				ans -= 3;
////			if (i % 10 == 0)
////				ans -= 4;
////		}
////	}
////
////	cout << ans << "\n";
////
////	return;
////}
////
////int main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	//int T, c;
////	//cin >> T >> c;
////	//while (T-- )
////	//	solve();
////
////	for (int j = 1; j <= 10; j++) {
////		ll k = qpow(10, j) - 1;
////		int cnt = 0;
////		for (int z = 1; z <= k; ++z) {
////			string s = "1100" + to_string(z);
////			int l = 0, r = s.size() - 1;
////			bool f = 0;
////			while (l <= r) {
////				if (s[l] != s[r]) {
////					f = 1;
////					break;
////				}
////				++l;
////				--r;
////			}
////
////			if (!f)
////				++cnt;
////		}
////
////		cout << j << "\t" << cnt << "\n";
////	}
////	
////
////	return 0;
////
////}
//
//#include<iostream>
//#include<vector>
//#include<string>
//using namespace std;
//
//typedef long long ll;
//
//bool check(string s, int l, int r) {
//	while (l <= r) {
//		if (s[l] != s[r])
//			return false;
//		++l;
//		--r;
//	}
//	return true;
//}
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<int>a(n + 1, 0);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//
//	ll ans = 0;
//	for (int i = 1; i <= n; ++i) {
//		string s = to_string(i);
//		int len = s.size();
//
//		for (int k = 1; k <= a[i]; ++k) {
//			if (k < len) {
//				if (check(s, k, len - 1)) {
//					if (s[k - 1] != '0')
//						++ans;
//				}
//			}
//			else if (k == len) {
//				if (s.back() != '0')
//					++ans;
//			}
//			else {
//				int t = k - len;
//				ll bit = 9;
//				for (int j = 0; j < (t - 1) / 2; ++j)
//					bit *= 10;
//				ans += bit;
//			}
//		}
//	}
//
//	cout << ans << "\n";
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T, c;
//	cin >> T >> c;
//
//	while (T--)
//		solve();
//
//	return 0;
//}