////#include<iostream>
////#include<queue>
////#include<cstring>
////#include<vector>
////using namespace std;
////
////const int MAXN = 2510;
////const int INF = 0x3f3f3f3f;
////int cnt = 1;
////int head[MAXN], to[MAXN << 1], nxt[MAXN << 1], weight[MAXN << 1];
////
////void add(int u, int v, int w) {
////    nxt[cnt] = head[u];
////    to[cnt] = v;
////    weight[cnt] = w;
////    head[u] = cnt++;
////}
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(0);
////
////    int n, m, s, t;
////    cin >> n >> m >> s >> t;
////
////    int u, v, w;
////    for (int i = 1; i <= m; ++i) {
////        cin >> u >> v >> w;
////        add(u, v, w);
////        add(v, u, w);
////    }
////
////    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
////    pq.push({ 0, s });
////
////    vector<int> dist(n + 1, INF);
////    vector<bool> vis(n + 1, false);
////    dist[s] = 0;
////
////    while (!pq.empty()) {
////        auto it = pq.top();
////        pq.pop();
////
////        int u = it.second;
////        int wei = it.first;
////
////        if (vis[u])
////            continue;
////
////        vis[u] = true;
////
////        for (int i = head[u]; i != 0; i = nxt[i]) {
////            int v = to[i];
////            w = weight[i];
////
////            if (dist[v] > dist[u] + w) {
////                dist[v] = dist[u] + w;
////                pq.push({ dist[v], v });
////            }
////        }
////    }
////
////    if (dist[t] == INF) {
////        cout << "-1\n";
////    }
////    else {
////        cout << dist[t] << "\n";
////    }
////
////    return 0;
////}
//
//#include <iostream>
//#include <queue>
//#include <cstring>
//#include <vector>
//using namespace std;
//
//const int MAXN = 2510;
//const int MAXM = 15000;
//const int INF = 0x3f3f3f3f;
//int cnt = 1;
//int head[MAXN], to[MAXM], nxt[MAXM], weight[MAXM];
//
//void add(int u, int v, int w) {
//    nxt[cnt] = head[u];
//    to[cnt] = v;
//    weight[cnt] = w;
//    head[u] = cnt++;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//
//    int n, m, s, t;
//    cin >> n >> m >> s >> t;
//
//    int u, v, w;
//    for (int i = 1; i <= m; ++i) {
//        cin >> u >> v >> w;
//        add(u, v, w);
//        add(v, u, w);  
//    }
//
//    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
//    pq.push({ 0, s });
//
//    vector<int> dist(n + 1, INF);
//    dist[s] = 0;
//
//    while (!pq.empty()) {
//        auto it = pq.top();
//        pq.pop();
//
//        int u = it.second;
//        int wei = it.first;
//
//        if (u == t) {
//            cout << dist[u] << "\n";
//            return 0;
//        }
//
//        if (wei > dist[u]) 
//            continue;
//
//        for (int i = head[u]; i != 0; i = nxt[i]) {
//            int v = to[i];
//            w = weight[i];
//
//            if (dist[v] > dist[u] + w) {
//                dist[v] = dist[u] + w;
//                pq.push({ dist[v], v });
//            }
//        }
//    }
//
//    if (dist[t] == INF) 
//        cout << "-1\n";  
//    else 
//        cout << dist[t] << "\n";  
//    
//
//    return 0;
//}