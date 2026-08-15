//
////https://codeforces.com/problemset/problem/489/C
//
//#include<iostream>
//#include<vector>
//#include<unordered_map>
//#include<algorithm>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int m, s;
//	cin >> m >> s;
//
//	if (m == 1 && s == 0)
//		cout << "0 0\n";
//	else if (m > 1 && s == 0)
//		cout << "-1 -1\n";
//	else if (9 * m < s)
//		cout << "-1 -1\n";
//	else {
//		string mx, mi;
//		int cnt = 0;
//		int sum = s;
//		while (sum >= 9) {
//			mx += '9';
//			sum -= 9;
//			++cnt;
//		}
//
//		if (cnt < m) {
//			mx += sum + '0';
//			for (int i = cnt + 2; i <= m; ++i)
//				mx += '0';
//		}
//
//		cnt = m;
//		sum = s;
//		mi += '1';
//		sum -= 1;
//		string tmp = "";
//		while (sum) {
//			if (sum >= 9) {
//				sum -= 9;
//				tmp += '9';
//			}
//			else {
//				tmp += sum + '0';
//				sum = 0;
//			}
//		}
//
//		reverse(tmp.begin(), tmp.end());
//		for (int i = 1; i +1+ tmp.size() <= m; ++i)
//			mi += '0';
//		mi += tmp;
//
//		if (mi.size() > m) {
//			mi = "";
//
//			if (s % 9 != 0) {
//				--m;
//				mi += s % 9 + '0';
//			}
//
//			for (int i = 1; i <= m; ++i)
//				mi += '9';
//		}
//
//		cout << mi << " " << mx << "\n";
//	}
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	//int T;
//	//cin >> T;
//
//	//while (T--)
//		solve();
//
//	return 0;
//}