//#include<iostream>
//#include<vector>
//#include<string>
//#include<algorithm>
//
//using namespace std;
//
//void solve() {
//	string s;
//	cin >> s;
//
//	int n = s.size();
//	vector<int>pre(n,0), sub(n, 0);
//
//	for (int i = 0; i < n; ++i) {
//		if (i != 0)
//			pre[i] += pre[i - 1];
//		pre[i] += s[i] == '0' ? 1 : 0;
//	}
//	for (int i = n - 1; i >= 0; --i) {
//		if (i == n - 1) {
//			sub[i] = 0;
//			continue;
//		}
//
//		sub[i] += sub[i + 1];
//		sub[i] += s[i + 1] == '0' ? 1 : 0;
//
//	}
//
//	int ans = 1e9;
//
//	for (int i = 0; i < n; ++i) {
//		int l0 = pre[i];
//		int r0 = sub[i];
//
//		int p1 = i + 1 - l0 + r0;
//		int p2 = i + 1 - l0 + n - i-1 - r0;
//		int p3 = l0 + r0;
//		int p4 = l0 + n - i-1 - r0;
//
//		int cur = min({ p1,p2,p3,p4 });
//
//
//		ans = min(ans, cur);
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
//	return 0;
//}