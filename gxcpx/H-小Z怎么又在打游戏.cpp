////#include<iostream>
////#include<vector>
////#include<cstdlib>
////#include<queue>
////#include<cstring>
////
////using namespace std;
////
////typedef long long ll;
////const int MOD = 998244353;
////
////void solve() {
////	int n;
////	cin >> n;
////
////	vector<ll>cnt;
////	bool firstmap = true;
////	for (int k = 1; k <= n; ++k) {
////		int l, h, op;
////		cin >> l >> h >> op;
////
////		vector<ll>cur(h + 1);
////		if (firstmap) {
////			for (int i = 1; i <= h; ++i)
////				cur[i] = 1;
////			firstmap = false;
////		}
////		else {
////			int tmp = min(h, (int)cnt.size() - 1);
////			for (int i = 1; i <= tmp; ++i)
////				cur[i] = cnt[i];
////		}
////
////		for (int step = 1; step <= l; ++step) {
////			if (op == 1) {
////				for (int i = 1; i <= h; ++i)
////					cur[i] = ((i - 1 >= 1 ? cur[i - 1] : 0) + cur[i]) % MOD;
////			}
////			else {
////				for (int i = h; i >= 1; --i)
////					cur[i] = ((i + 1 <= h ? cur[i + 1] : 0) + cur[i]) % MOD;
////			}
////		}
////
////		cnt = cur;
////	}
////
////	ll ans = 0;
////	for (int i = 1; i < cnt.size(); ++i)
////		ans = (ans + cnt[i]) % MOD;
////
////	cout << ans << "\n";
////}
////
////int main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	int T;
////	cin >> T;
////
////	while (T--)
////		solve();
////
////	return 0;
////}
//
//
//#include<iostream>
//#include<vector>
//#include<cstdlib>
//#include<queue>
//#include<cstring>
//#include<algorithm> 
//
//using namespace std;
//
//typedef long long ll;
//const int MOD = 998244353;
//const int G = 3; // 998244353 的原根
//
//
//ll qpow(ll a, ll b) {
//	ll res = 1;
//	a %= MOD;
//	while (b > 0) {
//		if (b & 1) 
//			res = res * a % MOD;
//		a = a * a % MOD;
//		b >>= 1;
//	}
//	return res;
//}
//
//vector<ll> inv;
//void precal(int max_h) {
//	int m = inv.size();
//	if (max_h < m) 
//		return;
//	inv.resize(max_h + 1);
//	if (m == 0) {
//		inv[1] = 1;
//		m = 2;
//	}
//	for (int i =m; i <= max_h; ++i) {
//		inv[i] = (MOD - MOD / i) * inv[MOD % i] % MOD;
//	}
//}
//
//// NTT 模板
//vector<int> rev;
//void ntt(vector<ll>& a, int n, int inv_flag) {
//	for (int i = 0; i < n; ++i) {
//		if (i < rev[i]) 
//			swap(a[i], a[rev[i]]);
//	}
//	for (int len = 2; len <= n; len <<= 1) {
//		int mid = len >> 1;
//		ll gn = qpow(G, (MOD - 1) / len);
//
//		if (inv_flag == -1) 
//			gn = qpow(gn, MOD - 2);
//
//		for (int i = 0; i < n; i += len) {
//			ll g = 1;
//			for (int j = 0; j < mid; ++j) {
//				ll u = a[i + j];
//				ll v = a[i + j + mid] * g % MOD;
//				a[i + j] = (u + v) % MOD;
//				a[i + j + mid] = (u - v + MOD) % MOD;
//				g = g * gn % MOD;
//			}
//		}
//	}
//	if (inv_flag == -1) {
//		ll inv_n = qpow(n, MOD - 2);
//		for (int i = 0; i < n; ++i) {
//			a[i] = a[i] * inv_n % MOD;
//		}
//	}
//}
//
//// 多项式乘法（卷积）
//vector<ll> poly_mul(vector<ll> A, vector<ll> B, int target_len) {
//	int n = 1, l = 0;
//	while (n < A.size() + B.size()) {
//		n <<= 1;
//		l++;
//	}
//	rev.assign(n, 0);
//	for (int i = 0; i < n; ++i) {
//		rev[i] = (rev[i >> 1] >> 1) | ((i & 1) << (l - 1));
//	}
//	A.resize(n, 0);
//	B.resize(n, 0);
//	ntt(A, n, 1);
//	ntt(B, n, 1);
//	for (int i = 0; i < n; ++i) {
//		A[i] = A[i] * B[i] % MOD;
//	}
//	ntt(A, n, -1);
//	A.resize(target_len);
//	return A;
//}
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<ll>cnt;
//	bool firstmap = true;
//	for (int k = 1; k <= n; ++k) {
//		ll l; 
//		int h, op;
//		cin >> l >> h >> op;
//
//		vector<ll>cur(h + 1);
//		if (firstmap) {
//			for (int i = 1; i <= h; ++i)
//				cur[i] = 1;
//			firstmap = false;
//		}
//		else {
//			int tmp = min(h, (int)cnt.size() - 1);
//			for (int i = 1; i <= tmp; ++i)
//				cur[i] = cnt[i];
//		}
//
//
//		// 准备 0-indexed 的多项式 A (提取自 cur[1 ... h])
//		vector<ll> A(h);
//		for (int i = 1; i <= h; ++i) {
//			A[i - 1] = cur[i];
//		}
//
//		precal(h);
//
//		// 构建组合数系数多项式 C，长度为 h
//		vector<ll> C(h, 0);
//		if (h > 0) C[0] = 1;
//		for (int i = 1; i < h; ++i) {
//			// 根据递推公式：C[i] = C[i-1] * (l + i - 1) / i
//			ll numerator = (l + i - 1) % MOD;
//			C[i] = C[i - 1] * numerator % MOD * inv[i] % MOD;
//		}
//
//		// 如果是 op != 1 (后缀和)，先翻转数组 A
//		if (op != 1) 
//			reverse(A.begin(), A.end());
//		
//		// 执行多项式卷积，直接跨越 l 步模拟
//		vector<ll> R = poly_mul(A, C, h);
//
//		// 如果是后缀和，计算完后再翻转回来
//		if (op != 1) 
//			reverse(R.begin(), R.end());
//		
//		// 将计算结果写回 1-indexed 的 cur 数组中
//		for (int i = 1; i <= h; ++i) {
//			cur[i] = R[i - 1];
//		}
//
//
//		cnt = cur;
//	}
//
//	ll ans = 0;
//	for (int i = 1; i < cnt.size(); ++i)
//		ans = (ans + cnt[i]) % MOD;
//
//	cout << ans << "\n";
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