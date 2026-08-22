//
////https://codeforces.com/problemset/problem/1530/C
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//int n;
//vector<int>a, b;
//vector<int>suma, sumb;
//
//
//bool check (const int mid) {
//	int m = n + mid;
//	int s = m - m / 4;
//
//	if (s <= mid)
//		return true;
//
//	int sum = 0;
//
//	if (mid >= s)
//		sum += 100 * s;
//	else
//		sum += 100 * mid + suma[s - mid];
//
//	sum -= sumb[min(s, n)];
//
//	return sum >= 0;
//}
//
//
//void solve() {
//	cin >> n;
//
//	a.resize(n + 1, 0);
//	b.resize(n + 1, 0);
//
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//
//	for (int i = 1; i <= n; ++i)
//		cin >> b[i];
//
//	suma.resize(n + 1, 0);
//	sumb.resize(n + 1, 0);
//
//	sort(a.begin() + 1, a.end(), greater<int>());
//	sort(b.begin() + 1, b.end(), greater<int>());
//
//	for (int i = 1; i <= n; ++i) {
//		suma[i] = suma[i - 1] + a[i];
//		sumb[i] = sumb[i - 1] + b[i];
//	}
//
//	int stages = n - n / 4;
//	int sum = 0;
//	for (int i = 1; i <= stages; ++i)
//		sum += b[i] - a[i];
//
//	if (sum <= 0) {
//		cout << "0\n";
//		return;
//	}
//
//	int l = 1;
//	int r = 4 * n;
//	int ans = 0;
//	while (l <= r) {
//		int mid = l + (r - l >> 1);
//		if (check(mid)) {
//			r = mid - 1;
//			ans = mid;
//		}
//		else
//			l = mid + 1;
//	}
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
//
//	return 0;
//}