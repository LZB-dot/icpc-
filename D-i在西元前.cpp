//#include<iostream>
//#include<vector>
//#include<string>
//using namespace std;
//
//typedef long long ll;
//
//struct Fu {
//	double a;
//	double b;
//};
//
//Fu operator/(const Fu& x, const Fu& y) {
//	double fenmu = y.a * y.a + y.b * y.b;
//	double fenzi1 = x.a * y.a + x.b * y.b;
//	double fenzi2 = x.b * y.a - x.a * y.b;
//	Fu ans = { fenzi1 / fenmu,fenzi2 / fenmu };
//	return ans;
//}
//
//Fu operator*(const Fu& x, const Fu& y) {
//	double one = x.a * y.a - x.b * y.b;
//	double two = x.a * y.b + x.b * y.a;
//	Fu ans = { one,two };
//	return ans;
//}
//
//bool operator==(const Fu& x, const Fu& y) {
//	if (x.a != y.a)
//		return false;
//	return x.b == y.b;
//}
//
//
//void solve() {
//	int n;
//	cin >> n;
//
//	Fu x, y;
//	cin >> x.a >> x.b;
//	cin >> y.a >> y.b;
//
//	bool f = false;
//	Fu d = y / x;
//	for (int i = 2; i < n; ++i) {
//		Fu z;
//		cin >> z.a >> z.b;
//
//		if (f)
//			continue;
//
//		if (y * d == z) {
//			y = z;
//			continue;
//		}
//
//		f = 1;
//	}
//
//	if (f)
//		cout << "No\n";
//	else
//		cout << "Yes\n";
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
