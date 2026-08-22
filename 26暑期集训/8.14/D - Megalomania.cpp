////https://atcoder.jp/contests/abc131/tasks/abc131_d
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
//	vector<pair<int, int>>a(n + 1);
//	for (int i = 1; i <= n; ++i) 
//		cin >> a[i].second >> a[i].first;
//	
//	sort(a.begin() + 1, a.end());
//
//	int cur = 0;
//	for (int i = 1; i <= n; ++i) {
//		cur += a[i].second;
//		if (cur > a[i].first) {
//			cout << "No\n";
//			return;
//		}
//	}
//
//	cout << "Yes\n";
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
//	return 0;
//}