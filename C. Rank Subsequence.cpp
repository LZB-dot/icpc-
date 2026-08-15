//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<vector<int>>limit(n + 1, vector<int>(5, 0));
//	int mi = 1;
//	
//	for (int i = 1; i <= n; ++i) 
//		for (int j = 1; j <= 4; ++j) 
//			cin >> limit[i][j];
//
//
//
//	int ans = 0;
//	for (int m = n; m >= 0; --m) {
//		int idx = 1;
//		for (int i = 1; i <= n; ++i) {
//			int l1 = m + 1 - limit[i][4];
//			int r1 = m + 1 - limit[i][3];
//			int l2 = limit[i][1];
//			int r2 = limit[i][2];
//
//			bool p1 = (idx < l1) || (idx > r1);
//			bool p2 = (idx < l2) || (idx > r2);
//
//			if (p1 && p2)
//				idx++;
//			
//		}
//
//		if (idx - 1 >= m) {
//			cout << m << "\n";
//			return;
//		}
//	}
//
//	cout << 0 << "\n";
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
//
//	return 0;
//}