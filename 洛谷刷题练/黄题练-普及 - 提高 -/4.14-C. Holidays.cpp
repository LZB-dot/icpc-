//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//const int MOD = 998244353;
//const int MAXN = 105;
//
//int n, m;
//int tree[MAXN];
//
//inline int lowbit(int x) {
//	return x & -x;
//}
//
//inline void add(int x, int v) {
//	while (x <= n) {
//		tree[x] += v;
//		x += lowbit(x);
//	}
//}
//
//inline int sum(int x) {
//	int ans = 0;
//	while (x > 0) {
//		ans += tree[x];
//		x -= lowbit(x);
//	}
//	return ans;
//}
//
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> n >> m;
//
//	while (m--) {
//		int l, r;
//		cin >> l >> r;
//		add(l, 1);
//		add(r + 1, -1);
//	}
//
//	for (int i = 1; i <= n; ++i) {
//		if (sum(i) == 0 || sum(i) > 1) {
//			cout << i << " " << sum(i) << "\n";
//			return 0;
//		}
//	}
//	cout << "OK\n";
//
//	return 0;
//}