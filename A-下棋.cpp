////#include<iostream>
//#include<vector>
//
//using namespace std;
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, m;
//	cin >> n >> m;
//
//	if (n == 1) {
//		for (int i = 1; i <= m; ++i)
//			cout << ((i & 1) ? 1 : 0);
//		cout << "\n";
//	}
//	else if (m == 1) {
//		for (int i = 1; i <= n; ++i)
//			cout << ((i & 1) ? 1 : 0) << "\n";
//	}
//	else if (n == 2) {
//		for (int i = 1; i <= m; ++i)
//			cout << ((i & 1) ? 1 : 0);
//		cout << "\n";
//		for (int i = 1; i <= m; ++i)
//			cout << ((i & 1) ? 0 : 1);
//		cout << "\n";
//	}
//	else if (n % 2 == 0 && m % 2 == 1) {
//		int cnt = 1;
//		bool f = 1;
//		for (int i = 1; i <= n; ++i) {
//
//			for (int j = 1; j <= m; ++j) {
//				if (f)
//					cout << ((j & 1) ? 1 : 0);
//				else
//					cout << ((j & 1) ? 0 : 1);
//			}
//
//			cout << "\n";
//			if (++cnt == 2) {
//				cnt = 0;
//				f = !f;
//			}
//		}
//	}
//	else {
//		int cnt = 0;
//		bool f = 1;
//		for (int i = 1; i <= n; ++i) {
//
//			for (int j = 1; j <= m; ++j) {
//				if (f)
//					cout << ((j & 1) ? 1 : 0);
//				else
//					cout << ((j & 1) ? 0 : 1);
//			}
//
//			cout << "\n";
//			if (++cnt == 2) {
//				cnt = 0;
//				f = !f;
//			}
//		}
//	}
//	return 0;
//}