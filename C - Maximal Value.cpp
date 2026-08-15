//
////https://atcoder.jp/contests/abc140/tasks/abc140_c?lang=en
//
//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	ll sum = 0;
//	vector<int>b(n, 0);
//	for (int i = 1; i < n; ++i) {
//		cin >> b[i];
//		if (i == 1)
//			sum += b[i];
//		else
//			sum += min(b[i], b[i - 1]);
//	}
//	sum += b[n - 1];
//	cout << sum << "\n";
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