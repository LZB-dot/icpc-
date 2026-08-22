//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n, k;
//	cin >> n >> k;
//
//	if (k > n - 2)
//		cout << "-1\n";
//	else {
//		int tmp = k;
//		if (k & 1)
//			tmp -= 1;
//		tmp >>= 1;
//
//		for (int i = 0; i <= tmp; ++i)
//			cout << "1";
//		for (int i = 0; i <= tmp; ++i)
//			cout << "0";
//		if (k & 1)
//			cout << "0";
//
//		int need = n - k - 2;
//		for (int i = 1; i <= need; ++i) {
//			if (i & 1)
//				cout << "1";
//			else
//				cout << "0";
//		}
//		cout << "\n";
//
//	}
//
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
//
//	return 0;
//}