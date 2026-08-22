//
//
////https://atcoder.jp/contests/abc153/tasks/abc153_c?lang=en
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n, k;
//	cin >> n >> k;
//
//	vector<int>h(n + 1, 0);
//	for (int i = 1; i <= n; ++i)
//		cin >> h[i];
//
//	if (k >= n)
//		cout << "0\n";
//	else {
//		sort(h.begin() + 1, h.end(), greater<int>());
//		ll sum = 0;
//		for (int i = k + 1; i <= n; ++i)
//			sum += h[i];
//		
//		cout << sum << "\n";
//	}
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