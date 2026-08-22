//
//
////https://codeforces.com/contest/2234/problem/A
//
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//void solve() {
//	int n;
//	cin >> n;
//	vector<int>b(n, 0);
//	for (int i = 0; i < n; ++i)
//		cin >> b[i];
//
//	sort(b.begin(), b.end(), greater<int>());
//
//	if (n <= 2) {
//		for (int i = 0; i < n; ++i)
//			cout << b[i] << " ";
//		cout << "\n";
//		return;
//	}
//
//	for (int i = 2; i < n; ++i) {
//		if (b[i] != b[i - 2] % b[i - 1]) {
//			cout << "-1\n";
//			return;
//		}
//	}
//
//	cout << b[0] << " " << b[1] << "\n";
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