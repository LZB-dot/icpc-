//#include<iostream>
//#include<vector>
//using namespace std;
//
//const int MOD = 1e9 + 7;
//int n, m, k;
//vector<int>a;
//vector<int>c;
//vector<vector<int>>dp;
//
//
//int countOne(int s) {
//	int cur = 0;
//	while (s) {
//		cur += s & 1;
//		s >>= 1;
//	}
//	return cur;
//}
//
//int findPos(int s) {
//	for (int i = 0; i < n; ++i) {
//		if ((1 << i) & s) {
//			return i;
//		}
//	}
//	return -1;
//}
//
//int findAlterPos(int s, int idx) {
//	int cur = 0;
//	for (int i = 0; i < n; ++i) {
//		if (s & (1 << i)) {
//			cur++;
//			if (cur == idx) {
//				return i;
//			}
//		}
//	}
//	return -1;
//}
//
//int dfs(int turn, int s) {
//	int rest = countOne(s);//查找二进制s中1个数
//	if (rest == 1) {
//		int pos = findPos(s);//查找二进制s中唯一的1位置
//		return a[pos];
//	}
//
//	if (dp[turn][s] != -1) {
//		return dp[turn][s];
//	}
//
//	vector<int>can;
//	for (int i : c) {
//		if (i > rest) {
//			break;
//		}
//		int pos = findAlterPos(s, i);
//		can.push_back(pos);
//	}
//	int res = 0;
//	//Alice,最大赢
//	if (turn == 0) {
//		res = INT_MIN;
//		for (int i : can) {
//			res = max(res, dfs(1, s & ~(1 << i)));
//		}
//	}
//	else {
//		res = INT_MAX;
//		for (int i : can) {
//			res = min(res, dfs(0, s & ~(1 << i)));
//		}
//	}
//
//	dp[turn][s] = res;
//	return res;
//}
//
//
//long long solve() {
//	cin >> n >> m >> k;
//	a.resize(n + 1, 0);
//	c.resize(k, 0);
//	for (int i = 0; i < k; ++i) {
//		cin >> c[i];
//	}
//
//	long long total = 0;
//	int count = 1;
//	for (int i = 0; i < n; ++i) {
//		count *= m;
//	}
//	for (int i = 0; i < count; ++i) {
//		for (int j = 0; j < n; ++j) {
//			a[j] = ((i >> j) & 1) ? 2 : 1;
//		}
//		dp.assign(2, vector<int>(1 << n, -1));
//		total = (total + dfs(0, (1 << n) - 1)) % MOD;
//	}
//	return total;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//	while (T--) {
//		cout << solve() << endl;
//	}
//	return 0;
//}
