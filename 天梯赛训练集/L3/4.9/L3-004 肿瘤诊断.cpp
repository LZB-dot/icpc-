//
//////dfs¿ÉÄÜ»á±¬Õ»
//// 
////#include <iostream>
////#include <vector>
////#include <algorithm>
////#include <cmath>     
////#include <cstdio>  
////#include <unordered_set>
////#include <queue>
////using namespace std;
////
////typedef long long ll;
////
////const int MAXN = 100005; 
////int n, m, l, t;
////vector<vector<vector<int>>>grid;
////vector<vector<vector<bool>>>vis;
////
////int dfs(int i, int j, int k) {
////    if (i < 0 || i >= l || j < 0 || j >= n || k < 0 || k >= m)
////        return 0;
////
////    if (vis[i][j][k])
////        return 0;
////
////    if (grid[i][j][k] == 0)
////        return 0;
////
////    vis[i][j][k] = 1;
////    
////    int ans =1+ dfs(i, j + 1, k) + dfs(i, j - 1, k) + dfs(i, j, k + 1) + 
////        dfs(i, j, k - 1) + dfs(i + 1, j, k) + dfs(i - 1, j, k);
////
////    return ans;
////}
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////    
////    cin >> n >> m >> l >> t;
////    grid.resize(l, vector<vector<int>>(n, vector<int>(m + 1)));
////    vis.resize(l, vector<vector<bool>>(n, vector<bool>(m + 1)));
////
////    for (int i = 0; i < l; ++i) {
////        for (int j = 0; j < n; ++j)
////            for (int k = 0; k < m; ++k)
////                cin >> grid[i][j][k];
////    }
////
////    int ans = 0;
////
////    for (int i = 0; i < l; ++i) {
////        for (int j = 0; j < n; ++j)
////            for (int k = 0; k < m; ++k){
////                if (vis[i][j][k])
////                    continue;
////
////                if (grid[i][j][k] == 0)
////                    continue;
////
////                int cur = dfs(i, j, k);
////                if (cur >= t)
////                    ans += cur;
////            }
////    }
////
////    cout << ans << "\n";
////    return 0;
////}
//
//
//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <cmath>     
//#include <cstdio>  
//#include <unordered_set>
//#include <queue>
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 100005;
//int n, m, l, t;
//vector<vector<vector<int>>>grid;
//vector<vector<vector<bool>>>vis;
//
//int dir[6][3] = { {-1,0,0}, {1,0,0},
//                 {0,-1,0}, {0,1,0},
//                 {0,0,-1}, {0,0,1} };
//
//
//int bfs(int i, int j, int k) {
//
//    queue<vector<int>> q;
//    q.push({ i, j, k });
//    vis[i][j][k] = true;
//    int cnt = 1;
//
//    while (!q.empty()) {
//        auto it = q.front();
//        q.pop();
//        int x = it[0], y = it[1], z = it[2];
//
//        for (int d = 0; d < 6; d++) {
//            int nx = x + dir[d][0];
//            int ny = y + dir[d][1];
//            int nz = z + dir[d][2];
//
//            if (nx >= 0 && nx < l && ny >= 0 && ny < n && nz >= 0 && nz < m) {
//                if (grid[nx][ny][nz] == 1 && !vis[nx][ny][nz]) {
//                    vis[nx][ny][nz] = true;
//                    cnt++;
//                    q.push({ nx, ny, nz });
//                }
//            }
//        }
//    }
//    return cnt;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> m >> l >> t;
//    grid.resize(l, vector<vector<int>>(n, vector<int>(m + 1)));
//    vis.resize(l, vector<vector<bool>>(n, vector<bool>(m + 1)));
//
//    for (int i = 0; i < l; ++i) {
//        for (int j = 0; j < n; ++j)
//            for (int k = 0; k < m; ++k)
//                cin >> grid[i][j][k];
//    }
//
//    int ans = 0;
//
//    for (int i = 0; i < l; ++i) {
//        for (int j = 0; j < n; ++j)
//            for (int k = 0; k < m; ++k) {
//                if (vis[i][j][k])
//                    continue;
//
//                if (grid[i][j][k] == 0)
//                    continue;
//
//                int cur = bfs(i, j, k);
//                if (cur >= t)
//                    ans += cur;
//            }
//    }
//
//    cout << ans << "\n";
//    return 0;
//}