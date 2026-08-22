//#include<iostream>
//#include<vector>
//using namespace std;
//
//inline int read() {
//	int num = 0;
//	char c;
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
//inline int lowbit(int i) {
//	return i & -i;
//}
//
//void solve() {
//	int n = read();
//	vector<int>ans;
//	while (n) {
//		ans.push_back(n);
//		n ^= lowbit(n);
//	}
//	n = *(ans.end() - 1);
//
//	while (n >= 2) {
//		n >>= 1;
//		ans.push_back(n);
//	}
//	cout << ans.size() << "\n";
//	for (int i : ans)
//		cout << i << " ";
//	cout << "\n";
//}
//
//int main() {
//	int T = read();
//	while (T--)
//		solve();
//
//	return 0;
//}