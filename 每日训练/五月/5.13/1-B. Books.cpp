//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, m;
//	cin >> n >> m;
//
//	vector<int>a(n + 1);
//
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//
//	int ans = 0;
//	int cur = 0;
//	int cnt = 0;
//	int l = 1;
//	for (int r = 1; r <= n; ++r) {
//		cur += a[r];
//
//		while (cur > m && l < r) {
//			cur -= a[l];
//			++l;
//		}
//			
//		ans = max(ans, r - l + 1);
//	}
//
//	cout << ans << "\n";
//
//	return 0;
//}