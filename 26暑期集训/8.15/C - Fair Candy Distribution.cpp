//
//
////https://atcoder.jp/contests/abc208/tasks/abc208_c?lang=en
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
//	
//	ll n, k;
//	cin >> n >> k;
//
//	vector<pair<int,int>>a(n + 1);
//	for (int i = 1; i <= n; ++i) {
//		int id;
//		cin >> id;
//		a[i] = { id,i };
//	}
//
//	sort(a.begin() + 1, a.end());
//	ll t = k / n;
//	ll rem = k % n;
//
//	vector<ll>ans(n + 1, t);
//	for (int i = 1; i <= n; ++i) {
//		if (i <= rem)
//			ans[a[i].second] += 1;
//	}
//
//	for (int i = 1; i <= n; ++i)
//		cout << ans[i] << "\n";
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