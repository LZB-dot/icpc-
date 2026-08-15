//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//
//void solve() {
//	string s;
//	cin >> s;
//
//	int n = s.size();
//	int ans = 0;
//
//	for (int i = 0; i < n; ++i) {
//		if (s[i] == '?')
//			continue;
//		if (i + 2 < n) {
//			if (s[i] == s[i + 1]) {
//				s[i + 1] = '?';
//				++ans;
//				if (s[i] == s[i + 2]) {
//					s[i + 2] = '?';
//					++ans;
//				}
//			}
//			else {
//				if (s[i] == s[i + 2]) {
//					++ans;
//					s[i + 2] = '?';
//				}
//			}
//		}
//		else if (i + 1 < n) {
//			if (s[i] == s[i + 1]) {
//				s[i + 1] = '?';
//				++ans;
//
//			}
//		}
//	}
//
//	cout << ans << "\n";
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//
//	while (T--)
//		solve();
//
//	return 0;
//}