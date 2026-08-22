//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<int>nums(n + 1);
//	bool flag = 1;
//	for (int i = 1; i <= n; ++i) {
//		cin >> nums[i];
//		if (i != 1 && nums[i] < nums[i - 1])
//			flag = 0;
//	}
//
//	if (flag) {
//		cout << "0\n";
//		return;
//	}
//
//	if (nums[n - 1] > nums[n]) {
//		cout << "-1\n";
//		return;
//	}
//
//	if (nums[n] < 0) {
//		cout << "-1\n";
//		return;
//	}
//
//	cout << n - 2 << "\n";
//	for (int i = n - 2; i >= 1; --i) 
//		cout << i << " " << i + 1 << " " << n << "\n";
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
//	while (T--)
//		solve();
//
//	return 0;
//}