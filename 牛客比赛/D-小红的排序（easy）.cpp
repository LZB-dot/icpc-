//#include<iostream>
//#include<vector>
//#include<unordered_map>
//using namespace std;
//
//int gcd(int x, int y) {
//	if (y == 0)
//		return x;
//	return gcd(y, x % y);
//}
//
//void solve() {
//	int n, x, y;
//	cin >> n >> x >> y;
//
//	vector<int>a;
//	for (int i = 1; i <= n; ++i) 
//		cin >> a[i];
//	
//	int g = gcd(x, y);
//
//	for (int i = 1; i <= n; ++i) {
//		int cur = abs(a[i] - i);
//
//		if (cur % g != 0) {
//			cout << "No\n";
//			return;
//		}
//	}
//
//	cout << "Yes\n";
//	return;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//	while (T--)
//		solve();
//
//	return 0;
//}
//
//
