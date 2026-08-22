//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//const int INF = 1e9;
//typedef long long ll;
//
//void solve() {
//    int n;
//    if (!(cin >> n)) return;
//
//    // 保持你的变量名 grid
//    vector<vector<int>> grid(3, vector<int>(n + 1));
//    for (int i = 1; i <= 2; ++i)
//        for (int j = 1; j <= n; ++j)
//            cin >> grid[i][j];
//
//    // 保持变量名 premax, premin, sufmax, sufmin
//    vector<int> premax(n + 2, 0), sufmax(n + 2, 0);
//    vector<int> premin(n + 2, INF), sufmin(n + 2, INF);
//
//    for (int j = 1; j <= n; ++j) {
//        premax[j] = max(premax[j - 1], grid[1][j]);
//        premin[j] = min(premin[j - 1], grid[1][j]);
//    }
//    for (int j = n; j >= 1; --j) {
//        sufmax[j] = max(sufmax[j + 1], grid[2][j]);
//        sufmin[j] = min(sufmin[j + 1], grid[2][j]);
//    }
//
//    vector<int> bestL(2 * n + 1, 0);
//    for (int k = 1; k <= n; ++k) {
//        int mi = min(premin[k], sufmin[k]);
//        int mx = max(premax[k], sufmax[k]);
//
//        if (mx <= 2 * n) 
//            bestL[mx] = max(bestL[mx], mi);
//
//    }
//
//    ll ans = 0;
//    int maxL = 0; 
//    for (int r = 1; r <= 2 * n; ++r) {
//        maxL = max(maxL, bestL[r]);
//        ans += maxL;
//    }
//
//    cout << ans << "\n";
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