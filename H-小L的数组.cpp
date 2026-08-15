//#include<iostream>
//#include<vector>
//using namespace std;
//
//#define ll long long
//
//const int MAXN = 2050;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	vector<int>a(n), b(n);
//	for (int i = 0; i < n; ++i)
//		cin >> a[i];
//	for (int i = 0; i < n; ++i)
//		cin >> b[i];
//	
//
//	bool dp[MAXN] = { false };
//	dp[0] = true;
//	for (int i = 0; i < n; ++i) {
//		bool cur[MAXN] = { false };
//		for (int j = 0; j < MAXN; ++j) {
//			if (!dp[j])
//				continue;
//			int p1 = max(0, j - a[i]);
//			int p2 = j ^ b[i];
//			cur[p1] = true;
//			cur[p2] = true;
//		}
//
//		for (int j = 0; j < MAXN; ++j)
//			dp[j] = cur[j];
//	}
//
//	for (int i = MAXN; i >= 0; --i) {
//		if (dp[i]) {
//			cout << i << "\n";
//			break;
//		}
//	}
//
//	return 0;
//}