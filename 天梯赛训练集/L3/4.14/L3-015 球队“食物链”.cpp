//#include <iostream>
//#include <vector>
//#include <string>
//
//using namespace std;
//
//int n;
//int grid[25][25]; 
//bool vis[25];
//int path[25];
//bool f = 0;
//
//bool check() {
//    for (int i = 1; i <= n; ++i) 
//        if (!vis[i] && grid[i][1]) 
//            return true;
//    
//    return false;
//}
//
//void dfs(int u, int cnt) {
//    if (f) return;
//
//    if (cnt == n) {
//        if (grid[u][1]) { 
//            f = 1;
//            for (int i = 0; i < n; ++i) 
//                cout << path[i] << (i == n - 1 ? "" : " ");
//            
//            cout << "\n";
//        }
//        return;
//    }
//
//    if (!check())
//        return;
//
//    for (int v = 1; v <= n; ++v) {
//        if (!vis[v] && grid[u][v]) {
//            vis[v] = 1;
//            path[cnt] = v;
//            dfs(v, cnt + 1);
//            if (f) return;
//            vis[v] = 0; 
//        }
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    if (!(cin >> n)) return 0;
//
//    for (int i = 1; i <= n; ++i) {
//        for (int j = 1; j <= n; ++j) {
//            char c;
//            cin >> c;
//            if (c == 'W')
//                grid[i][j] = 1;
//            else if (c == 'L')
//                grid[j][i] = 1; 
//        }
//    }
//
//    path[0] = 1;
//    vis[1] = true;
//    dfs(1, 1);
//
//    if (!f)
//        cout << "No Solution" << endl;
//
//    return 0;
//}