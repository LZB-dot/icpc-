//#include<iostream>
//#include<vector>
//#include<queue>
//using namespace std;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<int>a(n + 1, 0);
//	for (int i = 1; i <= n; ++i) 
//		cin >> a[i];
//
//	vector<int>b(n + 1, 0);
//	for (int i = 1; i <= n; ++i)
//		cin >> b[i];
//
//	int ans = 0;
//	for (int i = 1; i <= n; ++i) {
//		if (a[i] <= b[i])
//			continue;
//		
//		int pos = -1;
//		for (int j = i + 1; j <= n; ++j) {
//			if (a[j] <= b[i]) {
//				pos = j;
//				break;
//			}
//		}
//
//		if (pos == -1) {
//			cout << "-1\n";
//			return;
//		}
//
//		ans += pos - i;
//		for (int j = pos; j > i; --j) 
//			swap(a[j], a[j - 1]);
//		
//	}
//
//	cout << ans << "\n";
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