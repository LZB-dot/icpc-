//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	string a, b;
//	cin >> a >> b;
//
//	if (a[0] != '(' || a[n - 1] != ')' || b[0] != '(' || b[n - 1] != ')') {
//		cout << "NO\n";
//		return;
//	}
//
//	int suml = 0;
//	for (char c : a) {
//		if (c == '(')
//			++suml;
//	}
//	for (char c : b) {
//		if (c == '(')
//			++suml;
//	}
//
//	if (suml != n) {
//		cout << "NO\n";
//		return;
//	}
//
//	int la = 0, ra = 0, lb = 0, rb = 0;
//	for (int i = 0; i < n; ++i) {
//		if (a[i] == b[i]) {
//			if (a[i] == '(') {
//				++la;
//				++lb;
//			}
//			else {
//				++ra;
//				++rb;
//			}
//		}
//		else {
//			if (la - ra < lb - rb) {
//				la++;
//				rb++;
//			}
//			else {
//				lb++;
//				ra++;
//			}
//		}
//
//		if (ra > la || rb > lb) {
//			cout << "NO\n";
//			return;
//		}
//	}
//
//	if (la != ra || lb != rb) {
//		cout << "NO\n";
//		return;
//	}
//
//	cout << "YES\n";
//
//		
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