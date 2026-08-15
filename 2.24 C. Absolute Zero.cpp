//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//void solve() {
//	int n;
//	cin >> n;
//	vector<int>nums(n);
//	bool flag = false;
//	//元素间差值奇偶性不变
//	//所以如果有元素差值为奇数那么无法实现
//	//所有元素差值为偶数==所有元素与第一个元素差值为偶数
//	for (int i = 0; i < n; ++i) {
//		cin >> nums[i];
//		if ((nums[i] - nums[0]) % 2 != 0)
//			flag = true;
//	}
//
//	if (flag) {
//		cout << "-1\n";
//		return;
//	}
//
//	vector<int>ans;
//
//	while (1) {
//		int mx = *max_element(nums.begin(), nums.end());
//		int mi = *min_element(nums.begin(), nums.end());
//
//		if (mx == mi) {
//			if (mx != 0)
//				ans.push_back(mx);
//			break;
//		}
//		
//		int t = (mx  >> 1);
//		ans.push_back(t);
//
//		for (int i = 0; i < n; ++i) 
//			nums[i] = abs(nums[i] - t);
//		
//	}
//	
//	cout << ans.size() << "\n";
//	for (int i : ans)
//		cout << i << " ";
//	cout << "\n";
//	return;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//	while (T--) {
//		solve();
//	}
//
//	return 0;
//}