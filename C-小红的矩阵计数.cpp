//#include<iostream>
//#include<vector>
//using namespace std;
//
//bool check(char a, char b, char c) {
//	if (a != b && b != c && a != c)
//		return true;
//	return false;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, m;
//	cin >> n >> m;
//	
//	vector<string>s(n);
//
//	for (int i = 0; i < n; ++i)
//		cin >> s[i];
//
//	int ans = 0;
//
//	for (int i = 0; i < n - 1; ++i) 
//		for (int j = 0; j < m - 1; ++j) {
//			char a = s[i][j];
//			char b = s[i][j + 1];
//			char c = s[i + 1][j];
//			char d = s[i + 1][j + 1];
//
//			if (check(a, b, c))
//				++ans;
//			if (check(a, c, d))
//				++ans;
//			if (check(b, c, d))
//				++ans;
//			if (check(a, b, d))
//				++ans;
//		}
//
//	cout << ans << "\n";
//
//	return 0;
//}
//
//
