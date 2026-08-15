//#include<iostream>
//#include<vector>
//#include<unordered_map>
//#include<string>
//#include<map>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<int>a(n + 1), b(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//	for (int i = 1; i <= n; ++i)
//		cin >> b[i];
//
//	ll ans = 0;
//	ll left = 0;
//
//	map<int, ll>cnt;
//	for (int r = 1; r <= n; ++r) {
//		int x = a[r];
//		int y = b[r];
//
//		if (x == 1 && y == 1) {
//			cnt[1]++;
//			left++;
//		}
//		else if (x != 1 && y != 1) {
//			cnt[0]++;
//			left++;
//		}
//
//		if (x == y) {
//			cnt[x] += cnt[x - 1];
//			cnt[x - 1] = 0;
//		}
//		else {
//			left -= cnt[x - 1];
//			left -= cnt[y - 1];
//			cnt[x - 1] = 0;
//			cnt[y - 1] = 0;
//		}
//
//		ans += left;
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
//
