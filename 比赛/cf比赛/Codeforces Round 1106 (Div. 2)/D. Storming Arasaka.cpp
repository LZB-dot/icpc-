//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//const int MAXN = 1e6 + 10;
//int spf[MAXN];
//
//void init() {
//	for (int i = 1; i < MAXN; ++i)
//		spf[i] = i;
//
//	for (int i = 2; i * i < MAXN; ++i) {
//		if (spf[i] == i) {
//			for (int j = i * i; j < MAXN; j += i) {
//				if (spf[j] == j)
//					spf[j] = i;
//			}
//		}
//	}
//}
//
//void solve() {
//
//	int n;
//	cin >> n;
//
//	int sum = 0;
//	int total = 0;
//
//	int x = n;
//	while (x > 1) {
//		int p = spf[x];
//		sum++;
//		while (x % p == 0) {
//			x /= p;
//			total++;
//		}
//	}
//
//	cout << total + sum - 1 << "\n";
//
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	init();
//
//	int T;
//	cin >> T;
//	while (T--)
//		solve();
//
//	return 0;
//}