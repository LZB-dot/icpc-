//#include <iostream>
//#include <vector>
//
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 2005;
//
//ll a[MAXN][MAXN];
//ll sum[MAXN][MAXN], sumi[MAXN][MAXN], sumj[MAXN][MAXN];
//
//void pre(int n) {
//
//    for (int i = 1; i <= n; ++i)
//        for (int j = 1; j <= n; ++j) {
//            cin >> a[i][j];
//
//            sum[i][j] = sum[i - 1][j] + sum[i][j - 1] + a[i][j] - sum[i - 1][j - 1];
//            sumi[i][j] = sumi[i - 1][j] + sumi[i][j - 1] + a[i][j] * i - sumi[i - 1][j - 1];
//            sumj[i][j] = sumj[i - 1][j] + sumj[i][j - 1] + a[i][j] * j - sumj[i - 1][j - 1];
//        }
//}
//
//
//ll cal(int x1, int y1, int x2, int y2) {
//
//    int W = y2 - y1 + 1;
//    ll ans = 0;
//    ll si = sumi[x2][y2] - sumi[x2][y1 - 1] - sumi[x1 - 1][y2] + sumi[x1 - 1][y1 - 1];
//    ll sj = sumj[x2][y2] - sumj[x2][y1 - 1] - sumj[x1 - 1][y2] + sumj[x1 - 1][y1 - 1];
//    ll s = sum[x2][y2] - sum[x2][y1 - 1] - sum[x1 - 1][y2] + sum[x1 - 1][y1 - 1];
//    
//    ans += W * si + sj - (x1 * W + y1 - 1) * s;
//    return ans;
//
//}
//
//
//void solve() {
//    int n, q;
//    cin >> n >> q;
//    pre(n);
//
//    while (q--) {
//        int x1, y1, x2, y2;
//        cin >> x1 >> y1 >> x2 >> y2;
//        cout << cal(x1, y1, x2, y2) << " ";
//    }
//    
//    cout << "\n";
//    return;
//
//    return;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--)
//        solve();
//
//    return 0;
//}