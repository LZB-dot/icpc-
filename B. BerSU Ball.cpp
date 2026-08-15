//
////https://codeforces.com/problemset/problem/489/B
//
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<int>a(n + 1, 0);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//	sort(a.begin() + 1, a.end());
//
//
//	int m;
//	cin >> m;
//
//	vector<int>b(m + 1, 0);
//	for (int i = 1; i <= m; ++i)
//		cin >> b[i];
//	sort(b.begin() + 1, b.end());
//
//	int i = 1, j = 1;
//	int ans = 0;
//
//	while (i <= n && j <= m) {
//		if (abs(a[i] - b[j]) <= 1) {
//			++ans;
//			++i;
//			++j;
//		}
//		else {
//			if (a[i] > b[j])
//				++j;
//			else
//				++i;
//		}
//	}
//
//	cout << ans << "\n";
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
//	solve();
//
//
//	return 0;
//}