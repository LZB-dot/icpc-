//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	if (n == 1) {
//		cout << "Fang\n";
//		return;
//	}
//
//	if (n & 1) {
//		cout << "Ben\n";
//		return;
//	}
//
//	if (n == 2) {
//		cout << "Fang\n";
//		return;
//	}
//
//	int sum = n;
//	while (1) {
//		sum >>= 1;
//
//		if (sum == 1) {
//			cout << "Fang\n";
//			return;
//		}
//
//		if (sum & 1) {
//			cout << "Ben\n";
//			return;
//		}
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
//	while (T--)
//		solve();
//
//	return 0;
//}