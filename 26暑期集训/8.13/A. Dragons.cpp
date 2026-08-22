//
////https://codeforces.com/problemset/problem/230/A
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//void solve() {
//	int s, n;
//	cin >> s >> n;
//
//	vector<pair<int, int>>a(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i].first >> a[i].second;
//
//	sort(a.begin() + 1, a.end());
//
//	int k = 1;
//	while (k <= n) {
//		if (s <= a[k].first) {
//			cout << "NO\n";
//			return;
//		}
//
//		s += a[k].second;
//		++k;
//	}
//
//	cout << "YES\n";
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	//int T;
//	//cin >> T;
//
//	//while (T--)
//		solve();
//
//
//	return 0;
//}