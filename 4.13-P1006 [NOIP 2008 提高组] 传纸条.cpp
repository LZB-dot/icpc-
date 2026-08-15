//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//
//int m, n;
//int a[55][55];
////向下或向右走一步，行坐标和列坐标之和永远只增加1
////所以可以记录 行坐标和列坐标之和 ，A的行坐标，B的行坐标，减少一维
//int dp[110][55][55];
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> m >> n;
//
//	for (int i = 1; i <= m; ++i)
//		for (int j = 1; j <= n; ++j)
//			cin >> a[i][j];
//
//	dp[2][1][1] = 0;
//	for (int k = 2; k <= n + m; ++k) {
//		for (int i = 1; i <= m; ++i) {
//			for (int j = 1; j <= m; ++j) {
//
//				int ya = k - i;
//				int yb = k - j;
//
//				if (ya < 1 || ya > n || yb < 1 || yb > n)
//					continue;
//
//				if (i == j)
//					if (k != 2 && k != m + n)
//						continue;
//
//				int p1 = dp[k - 1][i - 1][j - 1];//A下B下
//				int p2 = dp[k - 1][i - 1][j];//A下B右
//				int p3 = dp[k - 1][i][j - 1];//A右B下
//				int p4 = dp[k - 1][i][j];//A右B右
//
//				int cur = max({ p1,p2,p3,p4 });
//
//				if (i == j)
//					dp[k][i][j] = cur + a[i][ya];
//				else
//					dp[k][i][j] = cur + a[i][ya] + a[j][yb];
//			}
//		}
//	}
//
//	cout << dp[n + m][m][m] << "\n";
//	return 0;
//}