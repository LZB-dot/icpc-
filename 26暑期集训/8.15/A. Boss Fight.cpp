//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<int>h(1005, 0);
//	vector<int>a(n + 1, 0);
//
//	int sum = 0;
//
//	for (int i = 1; i <= n; ++i) {
//		cin >> a[i];
//		sum += a[i];
//		h[a[i]]++;
//	}
//
//	int mx = 0;
//	int cnt = 0;
//	for (int i = 1; i <= 1000; ++i) {
//		if (h[i] >= 1) {
//			if (cnt < h[i]) {
//				mx = i;
//				cnt = h[i];
//			}
//		}
//	}
//
//	int other = n - cnt;
//	if (cnt > other+1) {
//		int need = cnt - (other + 2);
//		sum -= need * mx;
//	}
//
//	cout << sum  << "\n";
//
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