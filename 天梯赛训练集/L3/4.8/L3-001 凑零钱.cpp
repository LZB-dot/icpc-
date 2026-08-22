//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//int n, m;
//vector<int> a;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> n >> m;
//	a.resize(n);
//	for (int i = 0; i < n; ++i)
//		cin >> a[i];
//
//	sort(a.begin(), a.end(), greater<int>());
//
//	vector<int> dp(m + 1, 0);   
//	vector<vector<bool>> path(n, vector<bool>(m + 1, false));
//
//	for (int i = 0; i < n; ++i) {
//		for (int j = m; j >= a[i]; --j) {
//			if (dp[j] <= dp[j - a[i]] + a[i]) {
//				dp[j] = dp[j - a[i]] + a[i];
//				path[i][j] = true;
//			}
//		}
//	}
//
//	if (dp[m] != m) {
//		cout << "No Solution\n";
//		return 0;
//	}
//
//	vector<int> res;
//	int j = m;
//	for (int i = n - 1; i >= 0; --i) {
//		if (path[i][j]) {
//			res.push_back(a[i]);
//			j -= a[i];
//		}
//	}
//
//	for (int i = 0; i < res.size(); ++i) {
//		if (i) 
//			cout << " ";
//		cout << res[i];
//	}
//	cout << "\n";
//	return 0;
//}