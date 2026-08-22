//#include<iostream>
//using namespace std;
//
//typedef long long ll;
//const int BIT = 32;
//
////有多少原始数字满足 第j位=p，第j+1位=q
//ll cnt[30][2][2];
////原始第k位是0/1，经过运算后最终的值
//int c0[BIT], c1[BIT];
//
//int cal(int a, int t, int tmp) {
//	if (t == 1)
//		return a & tmp;
//	if (t == 2)
//		return a | tmp;
//	return a ^ tmp;
//}
//
//void solve() {
//	int n;
//	cin >> n;
//
//	for (int k = 0; k < BIT; ++k) {
//		c0[k] = 0;
//		c1[k] = 1;
//	}
//	//虚拟第30位永远为0
//	c0[30] = c1[30] = 0;
//
//	for (int j = 0; j < 30; j++)
//		cnt[j][0][0] = cnt[j][0][1] = cnt[j][1][0] = cnt[j][1][1] = 0;
//
//	for (int i = 1; i <= n; ++i) {
//		ll x;
//		cin >> x;
//		for (int j = 0; j < 30; ++j) {
//			int p = (x >> j) & 1;
//			int q = (x >> (j + 1)) & 1;
//			cnt[j][p][q]++;
//		}
//	}
//
//	int m;
//	cin >> m;
//	while (m--) {
//		int type;
//		ll x;
//		cin >> type >> x;
//
//		for (int k = 0; k < 30; ++k) {
//
//			int tmp = (x >> k) & 1;
//
//			int new0 = cal(c0[k], type, tmp);
//			int new1 = cal(c1[k], type, tmp);
//			c0[k] = new0;
//			c1[k] = new1;
//		}
//
//		ll ans = 0;
//		for (int j = 0; j < 30; ++j) {
//			for (int p = 0; p <= 1; ++p) {
//				for (int q = 0; q <= 1; ++q) {
//					ll s = cnt[j][p][q];
//					if (s == 0)
//						continue;
//
//					int tp = (p == 0) ? c0[j] : c1[j];
//					int tq = (q == 0) ? c0[j + 1] : c1[j + 1];
//
//					if (tp == 1 && tq == 0)
//						ans += s;
//
//				}
//			}
//		}
//
//		cout << ans << '\n';
//	}
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	solve();
//
//	return 0;
//}