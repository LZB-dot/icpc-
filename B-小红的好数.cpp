//#include<bits/stdc++.h>
//#include<iostream>
//#include<vector>
//using namespace std;
//
//
//typedef long long ll;
//
//const int MAXN = 1e6 + 10;
//bool isprime[MAXN];
//
//void init() {
//	memset(isprime, 1, sizeof(isprime));
//	isprime[0] = isprime[1] = false;
//
//	for (ll i = 2; i < MAXN; ++i) {
//		if (isprime[i]) {
//			for (ll j = i * 2; j < MAXN; j += i)
//				isprime[j] = false;
//		}
//	}
//}
//
//
//ll p[] = { 2,3,5,7,11,13,17,19,23,29,31,37 };
//
//ll qpow(ll a, ll b, ll mod) {
//	ll ans = 1;
//	a %= mod;
//
//	while (b) {
//		if (b & 1)
//			ans = (__int128)ans * a%mod;
//		a = (__int128)a * a % mod;
//		b >>= 1;
//	}
//
//	return ans;
//}
//
//bool witness(ll a, ll n) {
//	ll u = n - 1;
//	int t = 0;
//
//	while ((u & 1) == 0) {
//		++t;
//		u >>= 1;
//	}
//
//	ll x1 = qpow(a, u, n);
//	ll x2;
//
//	for (int i = 1; i <= t; ++i) {
//		x2 = qpow(x1, 2, n);
//		if (x2 == 1 && x1 != 1 && x1 != n - 1)
//			return true;
//
//		x1 = x2;
//	}
//
//	if (x1 != 1)
//		return true;
//
//	return false;
//
//}
//
//bool check(ll x) {
//	if (x <= 2)
//		return x == 2;
//	if ((x & 1) == 0)
//		return false;
//
//	for (int i = 0; i < 12 && p[i] < x; ++i) {
//		if (witness(p[i], x))
//			return false;
//	}
//
//	return true;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	ll n;
//	cin >> n;
//
//	init();
//
//	for (ll i = 2; i < MAXN; ++i) {
//		if (isprime[i]) {
//			ll x = i * i;
//			if (n % x == 0) {
//				ll q = n / x;
//				if ((q<MAXN&&isprime[q]) || (q >= MAXN && check(q))) {
//					cout << i << " " << q << "\n";
//					return 0;
//				}
//			}
//
//			if (n % i == 0) {
//				ll cur = n / i;
//				ll p = sqrt(cur);
//
//				if (p * p == cur) {
//					if ((p < MAXN && isprime[p]) || (p >= MAXN && check(p))) {
//						cout <<p << " " << i << "\n";
//						return 0;
//					}
//				}
//			}
//		}
//	}
//
//
//	return 0;
//
//}