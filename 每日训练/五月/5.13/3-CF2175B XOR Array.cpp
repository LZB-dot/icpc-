//#include<iostream>
//#include<vector>
//#include<unordered_set>
//using namespace std;
//
//void solve() {
//	int n, l, r;
//	cin >> n >> l >> r;
//
//	vector<int>diff(n + 1);
//	for (int i = 1; i <= n; ++i)
//		diff[i] = i;
//
//	diff[r] = diff[l - 1];
//
//	for (int i = 1; i <= n; ++i)
//		cout << (diff[i] ^ diff[i - 1]) << " ";
//	cout << "\n";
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