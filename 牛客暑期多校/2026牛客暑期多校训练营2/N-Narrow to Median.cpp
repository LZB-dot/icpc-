//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n, k;
//	cin >> n >> k;
//
//	vector<int>a(n + 1, 0);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//
//	sort(a.begin() + 1, a.end());
//
//	vector<ll>pre(n + 1, 0);
//	ll total = 0;
//	for (int i = 1; i <= n; ++i) {
//		pre[i] = pre[i - 1] + a[i];
//		total += a[i];
//	}
//
//	if (k & 1) {
//		int c = k / 2;
//		ll sum = 0;
//		ll tmp = -1e18;
//		for (int i = 1; i <= c; ++i)
//			sum += a[i];
//
//		for (int i = c + 1; i <= n; ++i) {
//			int r = i + c;
//			if (r > n)
//				break;
//
//			ll cur = pre[r] - pre[i - 1];
//			ll add = 1LL * k * a[i] - cur - sum;
//			tmp = max(tmp, add);
//		}
//		cout << total + tmp << "\n";
//
//	}
//	else {
//		int c = k / 2;
//		ll sum = 0;
//		ll tmp = -1e18;
//		for (int i = 1; i <= c - 1; ++i)
//			sum += a[i];
//
//		for (int i = c; i <= n; ++i) {
//			int r = i + c;
//			if (r > n)
//				break;
//
//
//			ll cur = pre[r] - pre[i - 1];
//			ll add = 1LL * (k / 2) * (a[i] + a[i + 1]) - cur - sum;
//			tmp = max(tmp, add);
//		}
//		cout << total + tmp << "\n";
//	}
//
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
