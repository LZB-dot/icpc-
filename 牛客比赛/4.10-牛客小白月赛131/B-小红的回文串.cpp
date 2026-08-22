//#include<iostream>
//#include<vector>
//#include<string>
//using namespace std;
//
//typedef long long ll;
//
//int n;
//
//bool check(const string& t) {
//	int l = 0;
//	int r = n - 2;
//
//	while (l <= r) {
//		if (t[l] != t[r])
//			return false;
//		++l;
//		--r;
//	}
//
//	return true;
//}
//
//void solve() {
//
//	cin >> n;
//
//	string s;
//	cin >> s;
//
//	if (n == 1) {
//		cout << "1\n";
//		return;
//	}
//	if (n == 2) {
//		cout << "2\n";
//		return;
//	}
//
//	int ans = 0;
//	for (int i = 0; i < n; ++i) {
//		string tmp = s;
//		tmp.erase(i, 1);
//		if (check(tmp))
//			++ans;
//	}
//	cout << ans << "\n";
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//	while (T--)
//		solve();
//
//	return 0;
//}
