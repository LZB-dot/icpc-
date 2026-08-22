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
//	int n;
//	cin >> n;
//
//	vector<ll>a(n + 1, 0);
//	ll total = 0;
//	for (int i = 1; i <= n; ++i) {
//		cin >> a[i];
//		total ^= a[i];
//	}
//
//	if (total != 0) {
//		cout << "-1\n";
//		return 0;
//	}
//
//	ll ans = 0;
//
//	for (int k = 0; k < 30; ++k) {
//		int p1 = 0;
//		int r = 0;
//		for (int i = 1; i <= n; ) {
//			if (a[i] >> k & 1) {
//				r = i + 1;
//				while (r <= n && !(a[r] >> k & 1))
//					++r;
//				p1 += r - i;
//				i = r + 1;
//			}
//			else
//				++i;
//		}
//
//		ans += min(p1, n - p1);
//	}
//
//
//	cout << ans << "\n";
//
//
//
//	return 0;
//
//}