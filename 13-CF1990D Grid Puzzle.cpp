//
////https://www.luogu.com.cn/problem/CF1990D
////https://codeforces.com/problemset/problem/1990/D
//
//
//#include <iostream>
//#include <vector>
//#include <algorithm>
//
//using namespace std;
//
//// 必须使用 int 范围内的无穷大
//const int INF = 1e9;
//
//void solve() {
//    int n;
//    cin >> n;
//    vector<int> a(n + 1);
//    for (int i = 1; i <= n; ++i) cin >> a[i];
//
//    // dp0: 对下一行无影响
//    // dp1: 下一行第1,2列被覆盖
//    // dp2: 下一行第3,4列被覆盖
//    int dp0 = 0, dp1 = INF, dp2 = INF;
//
//    for (int i = 1; i <= n; ++i) {
//        int x = a[i];
//        int nxt0 = INF, nxt1 = INF, nxt2 = INF;
//
//        //直接整行涂白
//        int cost = (x == 0) ? 0 : 1;
//        nxt0 = min({ dp0, dp1, dp2 }) + cost;
//
//        //从 dp0 出发
//        if (x > 0 && x <= 2) 
//            nxt1 = min(nxt1, dp0 + 1);
//        
//
//        // 从 dp1 出发
//        if (dp1 != INF) {
//            if (x <= 2)
//                nxt0 = min(nxt0, dp1);
//            else if (x <= 4) 
//                nxt2 = min(nxt2, dp1 + 1);
//        }
//
//        // 从 dp2 出发 
//        if (dp2 != INF) {
//            if (x > 0 && x <= 4) 
//                nxt1 = min(nxt1, dp2 + 1);
//        }
//
//        dp0 = nxt0;
//        dp1 = nxt1;
//        dp2 = nxt2;
//    }
//
//    cout << min({ dp0, dp1, dp2 }) << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    int T;
//    cin >> T;
//
//    while (T--) 
//        solve();
//
//    return 0;
//}