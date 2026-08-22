//
////https://www.luogu.com.cn/problem/P4342
//
//#include<iostream>
//#include<vector>
//#include<queue>
//#include<cstring>
//#include<climits>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//const ll INF = 1e18;
//const int MAXN = 105;
//
//char op[MAXN];
//int w[MAXN];
//ll mi[MAXN][MAXN], mx[MAXN][MAXN];
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	for (int i = 1; i <= n; ++i) {
//		cin >> op[i] >> w[i];
//		op[i + n] = op[i];
//		w[i + n] = w[i];
//	}
//
//	for (int i = 1; i <= 2 * n; ++i) {
//		for (int j = 1; j <= 2 * n; ++j) {
//			mi[i][j] = INF;
//			mx[i][j] = -INF;
//		}
//		mi[i][i] = mx[i][i] = w[i];
//	}
//
//	for (int len = 2; len <= n; ++len) {
//
//		for (int i = 1; i <= 2 * n - len + 1; ++i) {
//			int j = i + len - 1;
//
//			for (int k = i; k < j; ++k) {
//				char o = op[k + 1];
//
//				if (o == 't') {
//					mx[i][j] = max(mx[i][j], mx[i][k] + mx[k + 1][j]);
//					mi[i][j] = min(mi[i][j], mi[i][k] + mi[k + 1][j]);
//				}
//				else if (o == 'x') {
//					ll p1 = mx[i][k] * mx[k + 1][j];
//					ll p2 = mi[i][k] * mi[k + 1][j];
//					mx[i][j] = max({ mx[i][j], p1,p2 });
//					ll p3 = mx[i][k] * mi[k + 1][j];
//					ll p4 = mi[i][k] * mx[k + 1][j];
//					mi[i][j] = min({ mi[i][j],p3,p4 });
//				}
//			}
//		}
//	}
//
//	ll ans = -INF;
//	for (int i = 1; i <= n; ++i)
//		ans = max(ans, mx[i][i + n - 1]);
//
//	cout << ans << "\n";
//
//	for (int i = 1; i <= n; ++i)
//		if (mx[i][i + n - 1] == ans)
//			cout << i << " ";
//
//	cout << "\n";
//
//
//	return 0;
//}