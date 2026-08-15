//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//void solve() {
//	int n;
//	cin >> n;
//	vector<int>nums(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> nums[i];
//
//	int odd = nums[1] % 2;
//
//	cout << n - 1 << "\n";
//	int last = 0;
//	for (int i = n; i > 1; --i) {
//		if (odd == nums[i] % 2) {
//			last = i;
//			break;
//		}
//	}
//
//	if (last) {
//		for (int i = n; i >= 1; --i) {
//			if (i == last)
//				continue;
//			if (odd == nums[i] % 2) {
//				if (last > i)
//					cout << i << " " << last << "\n";
//				else
//					cout << last << " " << i << "\n";
//			}
//		}
//	}
//
//	for (int i = 2; i <= n; ++i) {
//		if (odd != nums[i] % 2)
//			cout << "1 " << i << "\n";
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