//#include<iostream>
//#include<vector>
//#include<queue>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n, k, c, x;
//	cin >> n >> k >> c >> x;
//
//	vector<int>a(n + 1, 0), b(n + 1, 0);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//	for (int i = 1; i <= n; ++i)
//		cin >> b[i];
//
//	vector<vector<int>>matrix(n + 1, vector<int>(n + 1, 0));
//	for (int i = 1; i <= n; ++i) {
//		for (int j = 1; j <= n; ++j)
//			matrix[i][j] = (1LL * a[i] * i + b[j] * j + c) % x;
//	}
//
//	vector<vector<int>>row(n + 1, vector<int>(n + 1, 0));
//
//	for (int j = 1; j <= n; ++j) {
//		deque<int>dq;
//
//		for (int i = 1; i <= n; ++i) {
//			if (!dq.empty() && dq.front() < i - k + 1)
//				dq.pop_front();
//
//			while (!dq.empty() && matrix[dq.back()][j] <= matrix[i][j])
//				dq.pop_back();
//
//			dq.push_back(i);
//
//			if (i >= k)
//				row[i][j] = matrix[dq.front()][j];
//		}
//	}
//
//	ll total = 0;
//
//	for (int i = k; i <= n; ++i) {
//		deque<int>dq;
//		for (int j = 1; j <= n; ++j) {
//			if (!dq.empty() && dq.front() < j - k + 1)
//				dq.pop_front();
//
//			while (!dq.empty() && matrix[i][dq.back()] <= matrix[i][j])
//				dq.pop_back();
//
//			dq.push_back(j);
//
//			if (j >= k)
//				total += row[i][dq.front()];
//		}
//	}
//
//	cout  << total << "\n";
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//
//	for (int i = 1; i <= T; ++i) {
//		cout << "Case #" << i << ": ";
//		solve();
//	}
//
//
//	return 0;
//}