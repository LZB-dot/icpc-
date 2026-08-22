//#include<iostream>
//#include<vector>
//#include<unordered_map>
//using namespace std;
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
//
//void solve() {
//	int n= read();
//	vector<int>nums(n + 1);
//	for (int i = 1; i <= n; ++i)
//		nums[i] = read();
//	int ans = 0;
//	unordered_map<int, int>mp;
//	for (int i = 1; i <= n; ++i) 
//		mp[nums[i] - i]++;
//		
//	for (auto it : mp) 
//		ans = max(ans, it.second);
//	
//	cout << ans << "\n";
//}
//
//int main() {
//	int T = read();
//	while (T--)
//		solve();
//
//	return 0;
//}