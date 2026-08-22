//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//
//void solve() {
//	int mx, mi;
//	cin >> mx >> mi;
//	vector<int>ans;
//
//	for (int i = mx; i >= mi; --i)
//		ans.push_back(i);
//
//	for (int i = mi + 1; i <= mx - 1; ++i)
//		ans.push_back(i);
//
//	cout << ans.size() << "\n";
//	for (int i : ans)
//		cout << i << " ";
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