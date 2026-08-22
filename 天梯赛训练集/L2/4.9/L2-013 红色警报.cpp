//
//////不能用入度来查看连通块
//
////
////#include<iostream>
////#include<vector>
////#include<string>
////#include<cstdio>
////#include<algorithm>
////#include<cmath>
////#include<unordered_map>
////#include<unordered_set>
////#include<queue>
////
////using namespace std;
////
////typedef long long ll;
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////
////    int n, m;
////    cin >> n >> m;
////
////    vector<int>indegree(n);
////    vector<vector<bool>>adj(n, vector<bool>(n, 0));
////    vector<bool>lost(n);
////
////    int u, v;
////    for (int i = 0; i < m; ++i) {
////        cin >> u >> v;
////        indegree[u]++;
////        indegree[v]++;
////        adj[u][v] = adj[u][v] = 1;
////    }
////
////    int k;
////    cin >> k;
////    for (int i = 0; i < k; ++i) {
////        cin >> u;
////        lost[u] = 1;
////
////        if (indegree[u] == 0) {
////            cout << "City " << u << " is lost.\n";
////            continue;
////        }
////
////
////        bool f = 0;
////        for (int i = 0; i < n; ++i)
////            if (adj[u][i]) {
////                adj[i][u] = adj[u][i] = false;
////                if (--indegree[i] == 0)
////                    f = 1;
////            }
////        if (f)
////            cout << "Red Alert: City " << u << " is lost!\n";
////        else
////            cout << "City " << u << " is lost.\n";
////
////        bool t = true;
////        for (bool x : lost)
////            if (!x) 
////                t = false;
////        if (t) 
////            cout << "Game Over.\n";
////    }
////
////
////    return 0;
////}
//
//#include<iostream>
//#include<vector>
//#include<string>
//#include<cstdio>
//#include<algorithm>
//#include<cmath>
//#include<unordered_map>
//#include<unordered_set>
//#include<queue>
//#include<cstring>
//
//using namespace std;
//
//const int MAXN = 510;
//typedef long long ll;
//vector<int>adj[MAXN];
//bool vis[MAXN];
//bool lost[MAXN];
//int n, m;
//
//void dfs(int u) {
//    vis[u] = 1;
//    for (int v : adj[u])
//        if (!lost[v] && !vis[v]) 
//            dfs(v);
//}
//
//int cal() {
//    memset(vis, false, sizeof(vis));
//    int cnt = 0;
//    for (int i = 0; i < n; ++i)
//        if (!lost[i] && !vis[i]) {
//            dfs(i);
//            ++cnt;
//        }
//    
//    return cnt;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> m;
//
//
//    int u, v;
//    for (int i = 0; i < m; ++i) {
//        cin >> u >> v;
//        adj[u].push_back(v);
//        adj[v].push_back(u);
//    }
//
//    int sum = cal();
//
//    int k;
//    cin >> k;
//    for (int i = 0; i < k; ++i) {
//        cin >> u;
//        lost[u] = 1;
//        int cur = cal();
//
//        if (cur > sum)
//            cout << "Red Alert: City " << u << " is lost!\n";
//        else
//            cout << "City " << u << " is lost.\n";
//        
//        sum = cur;
//
//        if (i == n - 1)
//            cout << "Game Over.\n";
//    }
//
//
//    return 0;
//}
//
//
