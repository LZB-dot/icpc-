//
//
////https://atcoder.jp/contests/abc203/tasks/abc203_c?lang=en
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<unordered_map>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n, k;
//	cin >> n >> k;
//
//	vector < pair < ll, ll>>t(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> t[i].first >> t[i].second;
//	
//	sort(t.begin() + 1, t.end());
//
//	ll sum = k;
//	for (int i = 1; i <= n; ++i) {
//		if (sum >= t[i].first)
//			sum += t[i].second;
//	}
//
//	cout << sum << "\n";
//
//	
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	solve();
//
//	return 0;
//}