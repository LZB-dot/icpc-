//
//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//
//typedef long long ll;
//
//int n;
//string s, t;
//bool f = false;
//
//void dfs(int l, int r,int cur) {
//	if (f)
//		return;
//
//	if (l == r) {
//		f = (s[cur] == '?' || s[cur] == t[l]);
//		return;
//	}
//
//	if (s[cur] == '?') {
//		dfs(l + 1,r, cur + 1);
//		dfs(l, r - 1, cur + 1);
//	}
//	else {
//		if (s[cur] == t[l])
//			dfs(l + 1, r, cur + 1);
//		else if (s[cur] == t[r])
//			dfs(l, r - 1, cur + 1);
//		else
//			return;
//	}
//	return;
//}
//
//
//void solve() {
//	f = false;
//
//	cin >> n;
//	cin >> s;
//
//	for (int i = 0; i < n; ++i) {
//		if (i % 2 == 0)
//			t += 'a';
//		else
//			t += 'b';
//	}
//
//	dfs(0, n - 1, 0);
//	if (f)
//		cout << "Yes\n";
//	else
//		cout << "No\n";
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