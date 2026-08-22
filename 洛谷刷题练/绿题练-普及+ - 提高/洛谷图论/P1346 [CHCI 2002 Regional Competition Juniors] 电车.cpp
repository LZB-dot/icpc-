//#include <iostream>
//#include <deque>
//#include <cstring>
//#include<vector>
//using namespace std;
//
//const int MAXN = 105;
//const int INF = 0x7f7f7f7f;
//
//vector<int> adj[MAXN];
//int sz[MAXN];
//int dist[MAXN];
//bool vis[MAXN];
//int n, s, t;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//
//    cin >> n >> s >> t;
//    for (int i = 1; i <= n; i++) {
//        int k;
//        cin >> k;
//        sz[i] = k;
//        for (int j = 0; j < k; j++) {
//            int x;
//            cin >> x;
//            adj[i].push_back(x);
//        }
//    }
//
//    memset(dist, INF, sizeof(dist));
//    memset(vis, 0, sizeof(vis));
//    deque<int> dq;
//
//    dq.push_back(s);
//    dist[s] = 0;
//
//    while (!dq.empty()) {
//        int u = dq.front();
//        dq.pop_front();
//
//        if (vis[u])
//            continue;
//
//        vis[u] = true;
//
//        if (u == t) {
//            cout << dist[u] << endl;
//            return 0;
//        }
//
//        if (sz[u] == 0) continue;
//
//        for (int i = 0; i < sz[u]; i++) {
//            int v = adj[u][i];
//
//            if (i == 0) {
//                if (dist[v] > dist[u]) {
//                    dist[v] = dist[u];
//                    if (!vis[v])
//                        dq.push_front(v);
//                }
//            }
//            else {
//                if (dist[v] > dist[u] + 1) {
//                    dist[v] = dist[u] + 1;
//                    if (!vis[v])
//                        dq.push_back(v);
//                }
//            }
//        }
//    }
//
//    cout << "-1\n";
//    return 0;
//}