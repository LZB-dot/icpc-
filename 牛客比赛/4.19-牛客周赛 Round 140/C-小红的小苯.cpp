////#include<bits/stdc++.h>
//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//
//typedef long long ll;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, k;
//	cin >> n >> k;
//
//	vector<int>a(n + 1, 0);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//
//	sort(a.begin() + 1, a.end());
//
//	if (k == 0) {
//		cout << n << "\n";
//		return 0;
//	}
//
//	if (n == 1)
//		cout << "0\n";
//	else if (n == 2)
//		cout << "2\n";
//	else {
//		ll ans = 0;
//		ll l = a[2] + k - 1;
//		ll r = a[2] + k;
//		for (int i = 3; i <= n; ++i) {
//			ll cl = a[i];
//			ll cr = a[i] + k;
//
//			if (cl <= r)
//				r = max(r, cr);
//			else {
//				ans += r - l + 1;
//				l = cl;
//				r = cr;
//			}
//		}
//
//		ans += r - l + 1;
//		cout << ans << "\n";
//
//	}
//
//
//	return 0;
//
//}