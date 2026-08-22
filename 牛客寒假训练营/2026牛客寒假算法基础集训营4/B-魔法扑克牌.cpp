//#include<iostream>
//#include<vector>
//#include<unordered_map>
//using namespace std;
//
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
//
//	vector<int>a(n + 1), b(n + 1);
//	for (int i = 1; i <= n; ++i)
//		a[i] = read();
//	for (int i = 1; i <= n; ++i)
//		b[i] = read();
//
//	unordered_map<int, int>mp;
//	for (int i = 1; i <= n; ++i) {
//		int x = abs(a[i] - b[i]);
//		if (x == 0)
//			continue;
//		mp[x]++;
//	}
//
//	for (auto it : mp) {
//		if (it.second & 1) {
//			cout << "No\n";
//			return;
//		}
//	}
//	cout << "Yes\n";
//	return;
//}
//
//int main() {
//	int T = read();
//	while (T--)
//		solve();
//	return 0;
//}