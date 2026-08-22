////https://codeforces.com/problemset/problem/1157/B
//
//#include<iostream>	
//#include<vector>
//
//using namespace std;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	string s;
//	cin >> s;
//
//	vector<int>f(10, 0);
//	for (int i = 1; i <= 9; ++i)
//		cin >> f[i];
//
//	for (int i = 0; i < n; ++i) {
//		int cur = s[i] - '0';
//		if (cur < f[cur]) {
//			while (cur <= f[cur]) {
//				s[i] = f[cur] + '0';
//				int j = ++i;
//				if (j >= n) {
//					cout << s << "\n";
//					return;
//				}
//
//				cur = s[j] - '0';
//			}
//
//			cout << s << "\n";
//			return;
//		}
//	}
//
//
//	cout << s << "\n";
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