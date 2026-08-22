//
////#include<iostream>
////#include<vector>
////#include<string>
////#include<cmath>
////#include<algorithm>
////#include<unordered_set>
////using namespace std;
////
////typedef long long ll;
////
////void solve() {
////	int n;
////	cin >> n;
////
////	vector<int>a(2 * n + 1, 0);
////	vector<int>L(n + 1, 0), R(n + 1, 0);
////
////	for (int i = 1; i <= 2 * n; ++i) {
////		cin >> a[i];
////		if (L[a[i]] == 0)
////			L[a[i]] = i;
////		else
////			R[a[i]] = i;
////	}
////
////	vector<ll>dp(2 * n + 1, 0);
////	vector<vector<bool>>cover(2 * n + 1, vector<bool>(2 * n + 1, 0));
////
////	for (int i = 1; i <= 2 * n; ++i) {
////		dp[i] = dp[i - 1];
////		cover[i] = cover[i - 1];
////
////		int x = a[i];
////		if (R[x] == i) {
////			int l = L[x];
////			int r = i;
////			ll len = r - l + 1;
////
////			ll p1 = 0;
////			for (int j = l; j <= r; ++j) {
////				int y = a[j];
////
////				if (j == L[y] && R[y] > r)
////					++p1;
////
////				if (j == R[y] && L[y] < l) {
////					if (cover[l - 1][L[y]])
////						--p1;
////					else
////						++p1;
////				}
////			}
////
////			ll tmp = p1 + len * len + dp[l - 1];
////			if (tmp > dp[i]) {
////				dp[i] = tmp;
////				cover[i] = cover[l - 1];
////				for (int k = l; k <= r; ++k)
////					cover[i][k] = 1;
////			}
////		}
////	}
////
////	cout << dp[2 * n] << "\n";
////
////}
////
////int main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	int T;
////	cin >> T;
////
////	while (T--)
////		solve();
////
////	return 0;
////}
//
//
//
//
//
//
//#include<iostream>
//#include<vector>
//#include<string>
//#include<cmath>
//#include<algorithm>
//#include<unordered_set>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<int>a(2 * n + 1, 0);
//	vector<int>L(n + 1, 0), R(n + 1, 0);
//
//	for (int i = 1; i <= 2 * n; ++i) {
//		cin >> a[i];
//		if (L[a[i]] == 0)
//			L[a[i]] = i;
//		else
//			R[a[i]] = i;
//	}
//
//	vector<ll>dp(2 * n + 1, 0);
//
//	for (int i = 1; i <= 2 * n; ++i) {
//		
//		dp[i] = dp[i - 1] + 1;
//
//		int x = a[i];
//		if (R[x] == i) {
//			int l = L[x];
//			int r = i;
//			ll len = r - l + 1;
//
//			ll tmp =  len * len + dp[l - 1];
//			dp[i] = max(dp[i], tmp);
//		}
//
//	}
//
//	cout << dp[2 * n] << "\n";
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