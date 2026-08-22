////
//////并查集无法求最远距离
////
////#include <iostream>
////#include <vector>
////#include <queue>
////#include <algorithm>
////using namespace std;
////
////const int MAXN = 1e4 + 10;
////int N, M, K;
////int fa[MAXN];
////pair<int, int>m[MAXN];
////
////void init() {
////    for (int i = 0; i < MAXN; ++i) {
////        fa[i] = i;
////        m[i].first = m[i].second = i;
////    }
////}
////
////int find(int x) {
////    if (fa[x] != x)
////        return find(fa[x]);
////
////    return fa[x];
////}
////
////void unite(int x, int y) {
////    int fx = find(x);
////    int fy = find(y);
////
////    if (fx != fy) {
////        fa[fx] = fy;
////        m[fy].first = min(m[fy].first, m[fx].first);
////        m[fy].second = max(m[fy].second, m[fx].second);
////    }
////}
////
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////
////    cin >> N >> M >> K;
////    
////    init();
////
////    for (int i = 0; i < M; ++i) {
////        int u, v;
////        cin >> u >> v;
////        unite(u, v);
////    }
////
////    for (int i = 0; i < K; ++i) {
////        int x;
////        cin >> x;
////        int f = find(x);
////        if (m[f].first == m[f].second)
////            cout << "0\n";
////        else {
////            int r = m[f].second - x;
////            int l = x - m[f].first;
////            if (l >= r)
////                cout << m[f].first << "\n";
////            else
////                cout << m[f].second << "\n";
////        }
////    }
////    return 0;
////}
//
//
//
////并查集无法求最远距离
//
//#include <iostream>
//#include <vector>
//#include <queue>
//#include <algorithm>
//using namespace std;
//
//const int MAXN = 1e4 + 10;
//const int INF = 1e9;
//int N, M, K;
//vector<int>adj[MAXN];
//
//int bfs(int s) {
//    vector<int>dist(N + 1, -INF);
//    queue<int>q;
//    q.push(s);
//    dist[s] = 0;
//    while (!q.empty()) {
//        int u = q.front();
//        q.pop();
//
//        for (int v : adj[u]) {
//            if (dist[v] == -INF) {
//                dist[v] = dist[u] + 1;
//                q.push(v);
//            }
//
//        }
//    }
//
//    int mx = -1;
//    int ans = 0;
//    for (int i = 1; i <= N; ++i) {
//        if (dist[i] > mx) {
//            mx = dist[i];
//            ans = i;
//        }
//    }
//
//    return ans == s ? 0 : ans;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> N >> M >> K;
//
//    for (int i = 0; i < M; ++i) {
//        int u, v;
//        cin >> u >> v;
//        adj[u].push_back(v);
//        adj[v].push_back(u);
//    }
//
//    while (K--) {
//        int x;
//        cin >> x;
//        cout << bfs(x) << '\n';
//    }
//    return 0;
//}