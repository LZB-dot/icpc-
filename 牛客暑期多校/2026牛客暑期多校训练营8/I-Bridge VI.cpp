//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	ll n, m;
//	cin >> n >> m;
//
//	vector<int>a(2 * n + 1, 0);
//	for (int i = 1; i <= 2 * n; ++i)
//		cin >> a[i];
//
//	int mi = 0;
//	int k = a[1] + m;
//	mi += (a[2] > k ? 1 : 0);
//
//	for (int i = 3; i <= 2 * n; i += 2) {
//		if (a[i] > k && a[i + 1] > k)
//			mi += 2;
//		else if (a[i] > k)
//			mi += 1;
//		else if (a[i + 1] > k)
//			mi += 1;
//		else {
//			ll p1 = k - a[i];
//			ll p2 = k - a[i + 1];
//
//			ll cur = p1 + p2;
//			if (cur >= m)
//				continue;
//
//			++mi;
//		}
//	}
//
//	int mx = 0;
//	k = a[1];
//	mx += ((a[2] + m) > k ? 1 : 0);
//
//	for (int i = 3; i < 2 * n; i += 2) {
//		if (a[i] > k && a[i + 1] > k)
//			mx += 2;
//		else if (a[i] > k)
//			mx += 1 + ((a[i + 1] + m) > k ? 1 : 0);
//		else if (a[i + 1] > k)
//			mx += 1 + ((a[i] + m > k) ? 1 : 0);
//		else {
//			ll p1 = k - a[i];
//			ll p2 = k - a[i + 1];
//
//			if (p1 >= p2) {
//				if (p2 >= m)
//					continue;
//
//				mx += 1;
//				mx += (p1 < (m - p2) ? 1 : 0);
//			}
//			else {
//				if (p1 >= m)
//					continue;
//
//				mx += 1;
//				mx += (p2 < (m - p1) ? 1 : 0);
//			}
//		}
//	}
//
//	cout << mi << " " << mx << "\n";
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