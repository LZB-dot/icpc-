//
//#include<iostream>
//#include<vector>
//#include<cctype>
//using namespace std;
//
//
//inline int read() {
//	char c;
//	int num = 0;
//
//	while ((c = getchar()) == ' ' || c == '\n' || c == '\r');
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
//	if (!(n & 1)) {
//		for (int i = 1; i <= (n >> 1); ++i)
//			cout << i << " " << i << " ";
//		cout << "\n";
//	}
//	else {
//		if (n < 27)
//			cout << "-1\n";
//		else {
//			cout << "1 ";
//			for (int i = 2; i < 6; ++i)
//				cout << i << " " << i << " ";
//			cout << "1 6 ";
//			for (int i = 7; i < 14; ++i)
//				cout << i << " " << i << " ";
//			cout << "1 6 ";
//			for (int i = 14; i <= (n >> 1); ++i)
//				cout << i << " " << i << " ";
//			cout << "\n";
//		}
//	}
//
//
//
//
//}
//
//int main() {
//	int T;
//	cin >> T;
//	while (T--)
//		solve();
//	return 0;
//}
//
//
//
//
//
//
