//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//inline int read() {
//	int num = 0;
//	char c;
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
//	int k = read();
//
//	if (n == 1)
//		cout << k << "\n";
//	else {
//		int tmp = k;
//		int wei = 0, cnt = 0;
//		while (tmp) {
//			if (tmp & 1)
//				cnt++;
//			wei++;
//			tmp >>= 1;
//		}
//		if (cnt == wei) {
//			cout << k << " ";
//			for (int i = 1; i < n; ++i)
//				cout << "0 ";
//			cout << "\n";
//		}
//		else {
//			int x = (1 << wei-1) - 1;
//			cout << x << " ";
//			cout << k - x << " ";
//			for (int i = 2; i < n; ++i)
//				cout << "0 ";
//			cout << "\n";
//		}
//	}
//
//}
//
//int main() {
//	int T = read();
//	while (T--)
//		solve();
//}