////
////#include<iostream>
////#include<vector>
////#include<string>
////#include<algorithm>
////#include<map>
////using namespace std;
////
////void solve() {
////	int n;
////	cin >> n;
////
////	vector<int>a(n + 1);
////	vector<int>cnt(40);
////
////	for (int i = 1; i <= n; ++i) {
////		int x;
////		cin >> x;
////		for (int j = 0; j <= 31; ++j) {
////			if ((1LL << j) & x)
////				cnt[j]++;
////		}
////	}
////
////	for (int i = 31; i >= 0; --i) {
////		if (cnt[i] == 0)
////			continue;
////
////		if (cnt[i] == n) {
////			if (cnt[i] & 1) {
////				cout << "LOSE\n";
////				return;
////			}
////		}
////
////		if (cnt[i] == 1) {
////			cout << "WIN\n";
////			return;
////		}
////
////
////		if (cnt[i] & 1) {
////			if ((n - cnt[i]) & 1) {
////				cout << "WIN\n";
////				return;
////			}
////		}
////	}
////
////	cout << "DRAW\n";
////	return;
////}
////
////int main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	int T;
////	cin >> T;
////
////	while (T--)
////		solve();
////
////	return 0;
////}
//
//
//
//
//
//#include<iostream>
//#include<vector>
//#include<string>
//#include<algorithm>
//#include<map>
//using namespace std;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	int t;
//	vector<int>a(n + 1);
//	for (int i = 1; i <= n; ++i) {
//		cin >> a[i];
//		t ^= a[i];
//	}
//
//	if (t == 0) {
//		cout << "DRAW\n";
//		return;
//	}
//
//	for (int i = 31; i >= 0; --i) {
//		if ((t >> i) & 1) {
//			int one = 0;
//			for (int j = 1; j <= n; ++j)
//				if ((a[j] >> i) & 1)
//					one++;
//
//			int zero = n - one;
//
//			if (one % 4 == 3) {
//				if (zero & 1)
//					cout << "WIN\n";
//				else
//					cout << "LOSE\n";
//			}
//			else
//				cout << "WIN\n";
//
//			return;
//		}
//	}
//
//	return;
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