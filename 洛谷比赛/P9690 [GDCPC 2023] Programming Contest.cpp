//#include<iostream>
//#include<vector>
//#include<map>
//using namespace std;
//
//void solve() {
//	int y1;
//	cin >> y1;
//
//	int n;
//	cin >> n;
//	vector<int>stop(n);
//	for (int i = 0; i < n; ++i)
//		cin >> stop[i];
//
//	int y2;
//	cin >> y2;
//
//	int ans = y2 - y1 + 1;
//	for (int i = 0; i < n; ++i) {
//		if (y2 < stop[i])
//			break;
//		ans--;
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
//	while (T--)
//		solve();
//	
//	return 0;
//}