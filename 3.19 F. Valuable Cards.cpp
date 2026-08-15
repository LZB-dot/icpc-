//#include<iostream>
//#include<vector>
//#include<unordered_set>
//using namespace std;
//
//inline int read() {
//	char c;
//	int num = 0;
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
//	int x = read();
//	vector<int>nums(n);
//	for (int i = 0; i < n; ++i)
//		nums[i] = read();
//
//	unordered_set<int>s;
//	int ans = 1;
//	s.insert(1);
//	for (int i : nums) {
//		vector<int>tmp(s.begin(), s.end());
//
//		for (int j : tmp) {
//			int cur = i * j;
//			if (cur != 0 && x % cur == 0)
//				s.insert(cur);
//		}
//
//		if (s.count(x)) {
//			s.clear();
//			s.insert(1);
//			s.insert(i);
//			ans++;
//		}
//
//	}
//
//	cout << ans << "\n";
//}
//
//int main() {
//	int T = read();
//	while (T--)
//		solve();
//
//
//	return 0;
//}