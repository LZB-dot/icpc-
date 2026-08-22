//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cmath>
//#include<climits> 
//using namespace std;
//
//#define ll long long
//
//int dx[] = { 0,-2,-1,-1,-1,0,0,0,0,1,1,1,2 };
//int dy[] = { 0,0,-1,0,1,-2,-1,1,2,-1,0,1,0 };
//
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, m, q;
//    cin >> n >> m >> q;
//
//    vector<vector<ll>>grid(n + 1, vector<ll>(m + 1, 0));
//    for (int i = 1; i <= n; ++i)
//        for (int j = 1; j <= m; ++j)
//            cin >> grid[i][j];
//
//    vector<vector<ll>>sum(n + 1, vector<ll>(m + 1, 0));
//    for (int i = 1; i <= n; ++i)
//        for (int j = 1; j <= m; ++j) {
//            ll cur = 0;
//            for (int k = 0; k < 13; ++k) {
//                int tx = i + dx[k];
//                int ty = j + dy[k];
//                if (tx<1 || ty<1 || tx>n || ty>m)
//                    continue;
//                cur += grid[tx][ty];
//            }
//            sum[i][j] = cur;
//        }
//
//    ll ans = LLONG_MIN;
//    int ansx = 1, ansy = 1;
//    for (int i = 1; i <= n; ++i)
//        for (int j = 1; j <= m; ++j)
//            if (sum[i][j] > ans) {
//                ans = sum[i][j];
//                ansx = i;
//                ansy = j;
//            }
//
//    int x, y;
//    ll t; 
//    while (q--) {
//        cin >> x >> y >> t;
//
//        for (int k = 0; k < 13; ++k) {
//            int tx = x + dx[k];
//            int ty = y + dy[k];
//            if (tx<1 || ty<1 || tx>n || ty>m)
//                continue;
//            sum[tx][ty] += t;
//            if (sum[tx][ty] > ans) {
//                ans = sum[tx][ty];
//                ansx = tx;
//                ansy = ty;
//            }
//        }
//        cout << ansx << " " << ansy << "\n";
//    }
//
//    return 0;
//}