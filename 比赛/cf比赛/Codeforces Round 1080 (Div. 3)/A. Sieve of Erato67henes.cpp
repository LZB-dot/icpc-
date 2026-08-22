//#include<iostream>
//#include<vector>
//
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
//	int num;
//	bool f1 = 0;
//	for (int i = 0; i < n; ++i) {
//		num = read();
//		if (num == 67)
//			f1 = 1;
//
//	}
//
//	if (f1)
//		cout << "YES\n";
//	else
//		cout << "NO\n";
//}
//
//int main() {
//	int T = read();
//	while (T--)
//		solve();
//
//	return 0;
//}