
////https://www.luogu.com.cn/problem/P2671

//#include<iostream>
//#include<vector>
//#include<unordered_set>
//
//using namespace std;
//
//const int MOD = 10007;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, m;
//	cin >> n >> m;
//
//	vector<int> num(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> num[i];
//
//	vector<vector<int>>color(m + 1);
//	for (int i = 1; i <= n; ++i) {
//		int tmp;
//		cin >> tmp;
//		color[tmp].push_back(i);
//	}
//
//	int ans = 0;
//	for (int i = 1; i <= m; ++i) {
//
//		int k = color[i].size();
//
//		if (k <= 1)
//			continue;
//
//		int sum1 = 0, sum2 = 0;
//		int cnt1 = 0, cnt2 = 0;
//
//		int pre1 = 0, pre2 = 0;
//		for (int j = 0; j < k; ++j) {
//			int id = color[i][j];
//
//			if (id & 1) {
//				sum1 = (sum1 + 1LL * id * num[id]) % MOD;
//				pre1 = (pre1 + num[id]) % MOD;
//				cnt1++;
//			}
//			else {
//				sum2 = (sum2 + 1LL * id * num[id]) % MOD;
//				pre2 = (pre2 + num[id]) % MOD;
//				cnt2++;
//			}
//		}
//
//		int p1 = (cnt1 <= 1 ? 0 : 1LL * sum1 * (cnt1 - 1)) % MOD;
//		int p2 = (cnt2 <= 1 ? 0 : 1LL * sum2 * (cnt2 - 1)) % MOD;
//		int cur = (p1 + p2) % MOD;
//		for (int j = 0; j < k; ++j) {
//			int id = color[i][j];
//
//			if ((id & 1) && cnt1 > 1)
//				cur = (cur + 1LL * id * (pre1 - num[id] % MOD + MOD)) % MOD;
//			if (!(id & 1) && cnt2 > 1)
//				cur = (cur + 1LL * id * (pre2 - num[id] % MOD + MOD)) % MOD;
//		}
//
//		ans = (ans + cur) % MOD;
//	}
//
//	cout << ans << "\n";
//
//	return 0;
//}