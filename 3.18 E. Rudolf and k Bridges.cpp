//#include<iostream>
//#include<vector>
//#include<queue>
//#include<climits>
//using namespace std;
//
//typedef long long ll;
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
//	int m = read();
//	int k = read();
//	int d = read();
//
//	vector<vector<int>>grid(n, vector<int>(m));
//	for (int i = 0; i < n; ++i)
//		for (int j = 0; j < m; ++j)
//			grid[i][j] = read();
//
//	vector<ll>row(n , 0);
//	for (int i = 0; i < n; ++i) {
//
//		vector<ll>dp(m, LLONG_MAX);
//		dp[0] = 1;
//
//		deque<int>q;
//		q.push_back(0);
//
//		for (int j = 1; j < m; ++j) {
//			while (!q.empty() && j - d - 1 > q.front())
//				q.pop_front();
//
//			if(!q.empty())
//				dp[j] = dp[q.front()] + grid[i][j] + 1;
//
//			while (!q.empty() && dp[j] <= dp[q.back()])
//				q.pop_back();
//
//			q.push_back(j);
//		}
//
//		row[i] = dp[m - 1];
//	}
//
//	ll sum = 0;
//	ll ans = LLONG_MAX;
//
//	for (int i = 0; i < k; ++i)
//		sum += row[i];
//	ans = sum;
//
//	for (int i = k; i < n; ++i) {
//		sum += row[i] - row[i - k];
//		ans = min(ans, sum);
//	}
//
//	cout << ans << "\n";
//
//}
//
//int main() {
//	int T = read();
//	while (T--)
//		solve();
//
//	return 0;
//}