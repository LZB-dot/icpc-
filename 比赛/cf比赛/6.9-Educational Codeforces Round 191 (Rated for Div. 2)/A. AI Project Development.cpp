//#include<iostream>
//#include<vector>
//#include<cmath>
//
//using namespace std;
//
//void solve() {
//	int n, x, y, z;
//	cin >> n >> x >> y >> z;
//
//	int s1 = x + y;
//	int p1 = (n + s1 - 1) / s1;
//
//	int p2;
//	if (n <= x * z)
//		p2 = (n + x - 1) / x;
//	else {
//		n = n - x * z;
//		p2 = z;
//		p2 += (n + x + 10 * y - 1) / (x + 10 * y);
//	}
//
//	cout << min(p1, p2) << "\n";
//
//
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(NULL);
//
//
//	int T;
//	cin >> T;
//
//	while (T--)
//		solve();
//
//
//	return 0;
//}
