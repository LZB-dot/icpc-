//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//
//inline int read() {
//	int num = 0;
//	char c;
//
//	while ((c = getchar()) == ' ' || c == '\r' || c == '\n');
//
//	bool flag = 0;
//	if (c == '-')
//		flag = 1;
//	else
//		num = c - '0';
//
//	while (isdigit(c = getchar()))
//		num = num * 10 + c - '0';
//
//	return flag ? -num : num;
//}
//
//void solve() {
//	int n = read();
//	vector<int>nums(n);
//	int cnt0 = 0, cnt1 = 0;
//
//	for (int i = 0; i < n; ++i) {
//		nums[i] = read();
//		if (nums[i] & 1)
//			cnt1 += 1;
//		else
//			cnt0 += 1;
//	}
//
//	ll ans = 0;
//
//	if (cnt1 == n || cnt0 == n)
//		ans = *max_element(nums.begin(), nums.end());
//	else {
//		ll sum = 0;
//		for (int i : nums)
//			sum += i;
//		ans = sum - cnt1 + 1;
//	}
//
//	cout << ans << "\n";
//	return;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cout.tie(nullptr);
//
//	int T = read();
//	while (T--)
//		solve();
//
//
//	return 0;
//}