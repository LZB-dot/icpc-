//#include<iostream>
//#include<vector>
//#include<deque>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 2e5 + 10;
//
//int n;
//vector<ll>x;
//
//void solve() {
//	cin >> n;
//	x.resize(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> x[i];
//
//	sort(x.begin() + 1, x.end());
//
//	int ed = x[1];
//	int ans = 1;
//	for (int i = 2; i <= n; ++i) {
//		if (x[i] - ed >= ans) {
//			++ans;
//			ed = x[i];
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
//	int t;
//	cin >> t;
//	while (t--)
//		solve();
//	return 0;
//}