//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cmath>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int x;
//	cin >> x;
//
//	if (x == 0) {
//		cout << "0\n";
//		return;
//	}
//
//	int sq = sqrt(x);
//	int down = max(1, sq - 100);
//	int up = min(x, sq + 100);
//
//	int ans = 1e9;
//	for (int a = down; a <= up; ++a) {
//		int b = x / a;
//		int c = x - a * b;
//		ans = min(ans, max(max(a, b), c) - min(min(a, b), c));
//
//		int b2 = b - 1;
//		int c2 = c + a;
//		if (b2 >= 0) 
//			ans = min(ans, max(max(a, b2), c2) - min(min(a, b2), c2));
//		
//
//		int b3 = b + 1;
//		int c3 = c - a;
//		if (c3 >= 0) 
//			ans = min(ans, max(max(a, b3), c3) - min(min(a, b3), c3));
//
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