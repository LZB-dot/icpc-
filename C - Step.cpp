//
//
////https://atcoder.jp/contests/abc176/tasks/abc176_c?lang=en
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
//	int n;
//	cin >> n;
//
//	vector<int>h(n + 1, 0);
//	for (int i = 1; i <= n; ++i)
//		cin >> h[i];
//
//	ll sum = 0;
//	for (int i = 2; i <= n; ++i) {
//		if (h[i] < h[i - 1]) {
//			sum += h[i - 1] - h[i];
//			h[i] = h[i - 1] ;
//		}
//	}
//
//	cout << sum << "\n";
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