////#include<iostream>
////#include<vector>
////
////using namespace std;
////
////typedef long long ll;
////
////int gcd(int a, int b) {
////	while (b) {
////		int tmp = a;
////		a = b;
////		b = tmp % b;
////	}
////	return a;
////}
////
////void solve() {
////	int l, r, n;
////	cin >> l >> r >> n;
////
////	vector<int>fac;
////	for (int i = 2; i * i <= n; ++i) {
////		if (n % i == 0)
////			fac.push_back(i);
////
////		while (n % i == 0)
////			n /= i;
////	}
////
////	if (n > 1)
////		fac.push_back(n);
////
////	int cnt = 0;
////	for (int i = l; i <= r; ++i) {
////		for (int j : fac) {
////			if (i % j == 0) {
////				++cnt;
////				break;
////			}
////		}
////	}
////	
////	ll ans = r - l + 1 + cnt;
////	cout << ans << "\n";
////
////}
////
////int main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////
////	int T;
////	cin >> T;
////
////	while (T--)
////		solve();
////
////	return 0;
////}
////
////
////
////
//
//
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//typedef long long ll;
//
//int gcd(int a, int b) {
//	while (b) {
//		int tmp = a;
//		a = b;
//		b = tmp % b;
//	}
//	return a;
//}
//
//bool isprime(int x) {
//	if (x < 2)
//		return false;
//
//	for (int i = 2; i * i <= x; ++i) {
//		if (x % i == 0)
//			return false;
//	}
//
//	return true;
//}
//
//ll cal(int x, vector<int> fac) {
//	int k = fac.size();
//
//	ll res = 0;
//
//	for (int mask = 1; mask < (1 << k); ++mask) {
//		ll p = 1;
//		int c = 0;
//
//		for (int i = 0; i < k; ++i) {
//			if ((mask >> i) & 1) {
//				p *= fac[i];
//				++c;
//			}
//		}
//
//		if (c % 2 == 1)
//			res += x / p;
//		else
//			res -= x / p;
//	}
//
//	return res;
//}
//
//void solve() {
//	int l, r, n;
//	cin >> l >> r >> n;
//
//	int t = n;
//	vector<int>fac;
//	for (int i = 2; i * i <= n; ++i) {
//		if (t % i == 0)
//			fac.push_back(i);
//
//		while (t % i == 0)
//			t /= i;
//	}
//
//	if (t > 1)
//		fac.push_back(t);
//
//	ll ans = 0;
//
//	int p = n - 1;
//	while (p >= 2 && !isprime(p)) 
//		--p;
//
//	if (p < 2)
//		p = 2;
//
//	if (l < p) {
//		int right_ = min(r, p - 1);
//		ll cur = cal(right_, fac) - cal(l - 1, fac);
//		cur = right_ - l + 1 + cur;
//		ans += cur; 
//	}
//
//	if (r >= p) {
//		int st = max(l, p);
//		int len = n - st + 1;
//
//		vector<int>dp(len, 1e9);
//
//		dp[n - st] = 0;
//
//		for (int x = n - 1; x >= st; --x) {
//			for (int i = x + 1; i <= n; ++i) {
//				dp[x - st] = min(dp[x - st], dp[i - st] + gcd(x, i));
//			}
//		}
//
//		for (int x = st; x <= r; ++x) 
//			ans += dp[x - st];
//		
//	}
//
//	cout << ans << "\n";
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//
//	int T;
//	cin >> T;
//
//	while (T--)
//		solve();
//
//	return 0;
//}
//
//
//
//
