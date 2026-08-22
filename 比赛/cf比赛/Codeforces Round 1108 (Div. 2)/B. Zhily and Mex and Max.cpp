//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<ll>a(n);
//	ll mx = 0;
//	for (int i = 0; i < n; ++i) {
//		cin >> a[i];
//		mx = max(mx, a[i]);
//	}
//
//	ll ans = mx * n;
//
//	sort(a.begin(), a.end());
//	a.erase(unique(a.begin(), a.end()), a.end());
//
//	ll cur = 0;
//	ll disappear = 0;
//
//	for (int i = 0; i < a.size(); ++i) {
//		if (a[i] != cur) 
//			break;
//		
//		cur++;
//	}
//
//	disappear = cur;
//
//	if (disappear == mx + 1) {
//		for (int i = 0; i < cur - 1; ++i) {
//			if (i + 1 == mx)
//				ans += disappear;
//			else
//				ans += i + 1;
//		}
//
//		ans += disappear;
//	}
//	else {
//		for (int i = 0; i < cur; ++i)
//			ans += i + 1;
//	}
//
//	ans += disappear * (n - cur - 1);
//
//	if (mx == a[0])
//		ans += disappear;
//
//	cout << ans << "\n";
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