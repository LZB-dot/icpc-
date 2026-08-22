//
//////线性递推求连续数字的逆元
//
////#include<iostream>
////#include<algorithm>
////#include<vector>
////using namespace std;
////
////typedef long long ll;
////const int MAXN = 5e6 + 10;
////ll inv[MAXN];
////
////
////inline ll read() {
////	char c;
////	ll num = 0;
////
////	while ((c = getchar()) == ' ' || c == '\n' || c == '\r');
////
////	bool f = 0;
////	if (c == '-')
////		f = 1;
////	else
////		num = c - '0';
////
////	while (isdigit(c = getchar()))
////		num = num * 10 + c - '0';
////
////	return f ? -num : num;
////}
////
////ll qpow(ll a, ll b, ll p) {
////	ll ans = 1;
////	a %= p;
////	while (b) {
////		if (b & 1)
////			ans = (ans * a) % p;
////		a = (a * a) % p;
////		b >>= 1;
////	}
////
////	return ans;
////}
////
////void cal(ll x, ll p) {
////	inv[1] = 1;
////	for (ll i = 2; i <= x; ++i)
////		inv[i] = (p - p / i) * inv[p % i] % p;
////
////}
////
////int main() {
////	ll n = read(), p = read(), k = read();
////
////	ll ans = 0;
////	ll curk = 1;
////	vector<ll>nums(n + 1);
////	for (int i = 1; i <= n; ++i)
////		nums[i] = read();
////
////	ll x = *max_element(nums.begin(), nums.end());
////	cal(x, p);
////
////	for (int i = 1; i <= n; ++i) {
////		curk = (curk * k) % p;
////		ans = (ans + curk * inv[nums[i]] % p) % p;
////	}
////
////	cout << ans << "\n";
////
////	return 0;
////}
//
//
////前缀积倒推求没有顺序的数字逆元
//
//#include<iostream>
//#include<algorithm>
//#include<vector>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 5e6 + 10;
//ll a[MAXN];
//ll pre[MAXN];      //存储前缀积
//ll inv_pre[MAXN];  //存储前缀积的逆元
//
//
//inline ll read() {
//	char c;
//	ll num = 0;
//
//	while ((c = getchar()) == ' ' || c == '\n' || c == '\r');
//
//	bool f = 0;
//	if (c == '-')
//		f = 1;
//	else
//		num = c - '0';
//
//	while (isdigit(c = getchar()))
//		num = num * 10 + c - '0';
//
//	return f ? -num : num;
//}
//
//ll qpow(ll a, ll b, ll p) {
//	ll ans = 1;
//	a %= p;
//	while (b) {
//		if (b & 1)
//			ans = (ans * a) % p;
//		a = (a * a) % p;
//		b >>= 1;
//	}
//
//	return ans;
//}
//
//void cal(ll x, ll p) {
//
//}
//
//int main() {
//	ll n = read(), p = read(), k = read();
//
//	pre[0] = 1;
//	for (int i = 1; i <= n; ++i) {
//		a[i] = read();
//		pre[i] = (pre[i - 1] * a[i]) % p;
//	}
//
//	inv_pre[n] = qpow(pre[n], p - 2, p);
//
//	for (int i = n - 1; i >= 1; --i)
//		inv_pre[i] = (inv_pre[i + 1] * a[i + 1]) % p;
//
//
//	ll ans = 0;
//	ll curk = 1;
//	for (int i = 1; i <= n; ++i) {
//		curk = (curk * k) % p;
//		ans = (ans + curk * inv_pre[i] % p * pre[i - 1] % p) % p;
//	}
//
//	cout << ans << "\n";
//
//	return 0;
//}