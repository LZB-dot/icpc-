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
//	
//	if (n > 3)
//		cout << "YES\n";
//	else if (n == 1)
//		cout << "YES\n";
//	else if (n == 2) {
//		if (nums[1] != 1)
//			cout << "NO\n";
//		else
//			cout << "YES\n";
//	}
//	else {
//		if (nums[2] == 1 || nums[2] == 3)
//			cout << "NO\n";
//		else
//			cout << "YES\n";
//	}
//
//		
//	
//}
//
//int main() {
//	int T = read();
//	while (T--)
//		solve();
//
//	return 0;
//}