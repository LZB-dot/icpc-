//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 5e5 + 10;
//
//int ask(int a) {
//	ll b = a + (1LL << 30);
//	cout << "? " << a << " " << b << "\n";
//	cout.flush();
//
//	int g;
//	cin >> g;
//
//	return g;
//}
//
//void solve() {
//	int a = 1;
//	for (int i = 0; i < 30 ; ++i) {
//		int g = ask(a);
//		if (g == (1 << i))
//			a += (1 << i);
//	}
//	int x = (1LL << 30) - a;
//	cout << "! " << x << "\n";
//	cout.flush();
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