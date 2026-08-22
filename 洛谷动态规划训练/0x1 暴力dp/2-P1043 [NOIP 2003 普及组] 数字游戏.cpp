//#include <iostream>
//#include <vector>
//#include <algorithm>
//
//using namespace std;
//
//int sum[110];
//int mx[110][110][15];
//int mi[110][110][15];
//
//int cal(int l, int r) {
//    int cur = sum[r] - sum[l - 1];
//    return (cur % 10 + 10) % 10;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, m;
//    cin >> n >> m;
//
//    vector<int> a(2 * n + 1);
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//        a[i + n] = a[i]; 
//    }
//
//    for (int i = 1; i <= 2 * n; ++i)
//        sum[i] = sum[i - 1] + a[i];
//
//    for (int i = 1; i <= 2 * n; ++i) {
//        for (int j = i; j <= 2 * n; ++j) {
//            for (int k = 1; k <= m; ++k) {
//                mx[i][j][k] = 0;
//                mi[i][j][k] = 1e9;
//            }
//            mx[i][j][1] = mi[i][j][1] = cal(i, j);
//        }
//    }
//
//
//    //k段
//    for (int k = 2; k <= m; ++k) { 
//        // 长度
//        for (int len = 1; len <= 2 * n; ++len) { 
//            // 起点
//            for (int i = 1; i + len - 1 <= 2 * n; ++i) { 
//                //终点
//                int j = i + len - 1;
//                // 分割点
//                for (int p = i + k - 2; p < j; ++p) {
//                    mx[i][j][k] = max(mx[i][j][k], mx[i][p][k - 1] * cal(p + 1, j));
//
//                    if (mi[i][p][k - 1] != 1e9)
//                        mi[i][j][k] = min(mi[i][j][k], mi[i][p][k - 1] * cal(p + 1, j));
//                }
//            }
//        }
//    }
//
//    int p1 = 0, p2 = 1e9;
//    for (int i = 1; i <= n; ++i) {
//        p1 = max(p1, mx[i][i + n - 1][m]);
//        p2 = min(p2, mi[i][i + n - 1][m]);
//    }
//
//    cout << p2 << "\n" << p1 << "\n";
//
//    return 0;
//}