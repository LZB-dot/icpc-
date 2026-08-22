////https://codeforces.com/problemset/problem/1370/B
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
//	vector<int>a(2 * n + 1, 0);
//
//	vector<pair<int, int>>odd, even;
//	for (int i = 1; i <=2* n; ++i) {
//		cin >> a[i];
//		if (a[i] & 1)
//			odd.push_back({ a[i],i });
//		else
//			even.push_back({ a[i],i });
//	}
//
//	int x = odd.size();
//	int sum = 0;
//	for (int i = 0; i < x; i += 2) {
//		int j = i + 1;
//		if (j >= x)
//			break;
//
//		if (sum == n - 1)
//			break;
//
//		++sum;
//		cout << odd[i].second << " " << odd[j].second << "\n";
//	}
//
//	if (sum == n - 1)
//		return;
//
//
//	int y = even.size();
//	for (int i = 0; i < y; i += 2) {
//		int j = i + 1;
//		if (sum == n - 1)
//			return;
//
//		++sum;
//		cout << even[i].second << " " << even[j].second << "\n";
//	}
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