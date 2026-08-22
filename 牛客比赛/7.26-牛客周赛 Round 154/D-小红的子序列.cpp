//#include<iostream>
//#include<vector>
//#include<unordered_map>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 2e5 + 10;
//const int MAXM = 1e6 + 10;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	vector<int>a(n + 1, 0);
//	int mx = 0;
//	for (int i = 1; i <= n; ++i) {
//		cin >> a[i];
//		mx = max(mx, a[i]);
//	}
//
//	vector<int>min_prime(mx + 1, 0);
//	for (int i = 2; i <= mx; ++i) {
//		if (min_prime[i] == 0) {
//			for (int j = i; j <= mx; j += i)
//				if (min_prime[j] == 0)
//					min_prime[j] = i;
//		}
//	}
//
//	vector<int>dp(n + 1, 1);
//	vector<int>pre(n + 1, 0);
//	vector<int>idx(mx + 1, 0);
//	vector<int>best(mx + 1, 0);
//
//	int ed = 1;
//	for (int i = 1; i <= n; ++i) {
//		int x = a[i];
//		int tmp = x;
//		while (tmp > 1) {
//			int p = min_prime[tmp];
//			int y = x / p;
//
//			if (dp[i] < best[y] + 1) {
//				dp[i] = best[y] + 1;
//				pre[i] = idx[y];
//			}
//
//			while (tmp % p == 0)
//				tmp /= p;
//
//		}
//
//		if (dp[i] > best[x]) {
//			best[x] = dp[i];
//			idx[x] = i;
//		}
//
//		if (dp[i] > dp[ed])
//			ed = i;
//	}
//
//	vector<int>path;
//	while (ed) {
//		path.push_back(a[ed]);
//		ed = pre[ed];
//	}
//	reverse(path.begin(), path.end());
//
//	cout << path.size() << "\n";
//	for (int i : path)
//		cout << i << " ";
//	cout << "\n";
//
//	return 0;
//}