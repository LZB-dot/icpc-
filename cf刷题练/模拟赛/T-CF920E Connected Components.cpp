
//////https://www.luogu.com.cn/problem/CF920E

////
////#include <iostream>
////#include <vector>
////#include <unordered_map>
////#include <unordered_set>
////#include <cstring>
////#include <set>
////#include <algorithm>
////using namespace std;
////
////typedef long long ll;
////
////const int MAXN = 2e5 + 10;
////int father[MAXN], sz[MAXN];
////
////int find(int x) {
////    if (father[x] != x)
////        father[x] = find(father[x]);
////    return father[x];
////}
////
////void unite(int x, int y) {
////    int fx = find(x), fy = find(y);
////    if (fx != fy) {
////        father[fx] = fy;
////        sz[fy] += sz[fx];
////    }
////}
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////
////    int n, m;
////    cin >> n >> m;
////
////    for (int i = 1; i <= n; ++i) {
////        father[i] = i;
////        sz[i] = 1;
////    }
////
////    vector<vector<int>>adj(n + 1);
////    for (int i = 1; i <= m; ++i) {
////        int x, y;
////        cin >> x >> y;
////        adj[x].push_back(y);
////        adj[y].push_back(x);
////    }
////
////    int root = 1;
////    for (int i = 1; i <= n; ++i) {
////        sort(adj[i].begin(), adj[i].end());
////        if (adj[i].size() < adj[root].size())
////            root = i;
////    }
////
////    vector<bool>vis(n + 1);
////    for (int i : adj[root])
////        vis[i] = 1;
////
////    for (int i = 1; i <= n; ++i)
////        if (i != root && !vis[i])
////            unite(i, root);
////
////    for (int i : adj[root]) {
////        if (!vis[i])
////            continue;
////        for (int j : adj[root]) {
////            if (j == root || !vis[j] || i == j)
////                continue;
////
////            if (!binary_search(adj[i].begin(), adj[i].end(), j)) {
////                unite(i, j);
////                vis[i] = 0;
////                vis[j] = 0;
////            }
////        }
////    }
////
////    vector<int>ans;
////    for (int i = 1; i <= n; ++i)
////        if (father[i] == i)
////            ans.push_back(sz[i]);
////
////    sort(ans.begin(), ans.end());
////    cout << ans.size() << "\n";
////
////    for (int i : ans)
////        cout << i << " ";
////    cout << "\n";
////
////    return 0;
////}
//
//
//
//#include <iostream>
//#include <vector>
//#include <unordered_map>
//#include <unordered_set>
//#include <cstring>
//#include <set>
//#include <algorithm>
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 2e5 + 10;
//int father[MAXN], sz[MAXN];
//
//int find(int x) {
//    if (father[x] != x)
//        father[x] = find(father[x]);
//    return father[x];
//}
//
//void unite(int x, int y) {
//    int fx = find(x), fy = find(y);
//    if (fx != fy) {
//        father[fx] = fy;
//        sz[fy] += sz[fx];
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, m;
//    cin >> n >> m;
//
//    for (int i = 1; i <= n; ++i) {
//        father[i] = i;
//        sz[i] = 1;
//    }
//
//    vector<vector<int>>adj(n + 1);
//    for (int i = 1; i <= m; ++i) {
//        int x, y;
//        cin >> x >> y;
//        adj[x].push_back(y);
//        adj[y].push_back(x);
//    }
//
//    int root = 1;
//    for (int i = 1; i <= n; ++i) {
//        sort(adj[i].begin(), adj[i].end());
//        if (adj[i].size() < adj[root].size())
//            root = i;
//    }
//
//    vector<bool>vis(n + 1);
//    for (int i : adj[root])
//        vis[i] = 1;
//
//    for (int i = 1; i <= n; ++i)
//        if (i != root && !vis[i])
//            unite(i, root);
//
//    for (int i = 1; i <= n; ++i) {
//        if (!vis[i] || i == root)
//            continue;
//
//        vector<bool>vis1(n + 1);
//        for (int v : adj[i]) 
//            vis1[v] = 1;
//
//        int f1 = find(i);
//        for (int j = 1; j <= n; ++j) {
//            if (!vis1[j]) 
//                unite(j, f1);
//        }
//    }
//
//    vector<int>ans;
//    for (int i = 1; i <= n; ++i)
//        if (find(i) == i)
//            ans.push_back(sz[i]);
//
//    sort(ans.begin(), ans.end());
//    cout << ans.size() << "\n";
//
//    for (int i : ans)
//        cout << i << " ";
//    cout << "\n";
//
//    return 0;
//}