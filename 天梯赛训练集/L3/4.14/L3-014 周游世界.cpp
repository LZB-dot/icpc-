////#include <iostream>
////#include <vector>
////#include <queue>
////#include <algorithm>
////#include <cstring>
////#include <cstdio>
////
////using namespace std;
////
////const int MAXN = 10000; // 车站 ID 是 0000-9999
////const int INF = 1e9;
////
////struct Node {
////    int id;
////    int line;
////};
////
////vector<Node> adj[MAXN];
////int dist[MAXN], trans[MAXN], pre[MAXN], preLine[MAXN];
////
////void solve(int s, int e) {
////    fill(dist, dist + MAXN, INF);
////    fill(trans, trans + MAXN, INF);
////    fill(preLine, preLine + MAXN, -1);  // 只加这一行！！！！！
////
////    queue<int> q;
////    q.push(s);
////    dist[s] = 0;
////    trans[s] = 0;
////
////    while (!q.empty()) {
////        int u = q.front();
////        q.pop();
////
////        for (auto& edge : adj[u]) {
////            int v = edge.id;
////            int l = edge.line;
////
////            int curt = trans[u];
////            if (u != s && l != preLine[u])
////                curt++;
////
////            if (dist[v] > dist[u] + 1) {
////                dist[v] = dist[u] + 1;
////                trans[v] = curt;
////                pre[v] = u;
////                preLine[v] = l;
////                q.push(v);
////            }
////            else if (dist[v] == dist[u] + 1 && trans[v] > curt) {
////                trans[v] = curt;
////                pre[v] = u;
////                preLine[v] = l;
////                q.push(v);
////            }
////        }
////    }
////
////    if (dist[e] == INF) {
////        printf("Sorry, no line is available.\n");
////        return;
////    }
////
////    printf("%d\n", dist[e]);
////
////    vector<int> path;
////    for (int i = e; i != s; i = pre[i]) path.push_back(i);
////    path.push_back(s);
////    reverse(path.begin(), path.end());
////
////    int st = s;
////    int curL = preLine[path[1]];
////    for (int i = 1; i < path.size(); i++) {
////        if (preLine[path[i]] != curL) {
////            printf("Go by the line of company #%d from %04d to %04d.\n", curL, st, path[i - 1]);
////            curL = preLine[path[i]];
////            st = path[i - 1];
////        }
////    }
////    printf("Go by the line of company #%d from %04d to %04d.\n", curL, st, e);
////}
////
////int main() {
////    int n;
////    cin >> n;
////
////    for (int i = 1; i <= n; ++i) {
////        int m, u, v;
////        cin >> m >> u;
////        for (int j = 1; j < m; ++j) {
////            cin >> v;
////            adj[u].push_back({ v, i });
////            adj[v].push_back({ u, i });
////            u = v;
////        }
////    }
////
////    int k;
////    cin >> k;
////    while (k--) {
////        int s, e;
////        cin >> s >> e;
////        solve(s, e);
////    }
////
////    return 0;
////}
//
//#include <iostream>
//#include <vector>
//#include <queue>
//#include <algorithm>
//#include <cstring>
//#include <cstdio>
//
//using namespace std;
//
//const int MAXN = 10000;
//const int INF = 1e9;
//
//struct Node {
//    int id;
//    int line;
//};
//
//struct State {
//    int stops; 
//    int trans; 
//    int u;     
//    bool operator > (const State& other) const {
//        if (stops != other.stops)
//            return stops > other.stops;
//        return trans > other.trans;
//    }
//};
//
//vector<Node> adj[MAXN];
//int dist[MAXN], trans[MAXN], pre[MAXN], preLine[MAXN];
//
//void solve(int s, int e) {
//    fill(dist, dist + MAXN, INF);
//    fill(trans, trans + MAXN, INF);
//    fill(pre, pre + MAXN, -1);
//    fill(preLine, preLine + MAXN, -1);
//
//    priority_queue<State, vector<State>, greater<State>> pq;
//
//    dist[s] = 0;
//    trans[s] = 0;
//    pq.push({ 0, 0, s });
//
//    while (!pq.empty()) {
//        State cur = pq.top();
//        pq.pop();
//
//        int u = cur.u;
//
//        if (cur.stops > dist[u] || (cur.stops == dist[u] && cur.trans > trans[u]))
//            continue;
//        if (u == e) 
//            break; 
//
//        for (auto& edge : adj[u]) {
//            int v = edge.id;
//            int l = edge.line;
//
//            int newStops = cur.stops + 1;
//            int newTrans = cur.trans;
//
//            if (u != s && preLine[u] != l) {
//                newTrans++;
//            }
//
//            if (newStops < dist[v]) {
//                dist[v] = newStops;
//                trans[v] = newTrans;
//                pre[v] = u;
//                preLine[v] = l;
//                pq.push({ newStops, newTrans, v });
//            }
//            else if (newStops == dist[v] && newTrans < trans[v]) {
//                trans[v] = newTrans;
//                pre[v] = u;
//                preLine[v] = l;
//                pq.push({ newStops, newTrans, v });
//            }
//        }
//    }
//
//    if (dist[e] == INF) {
//        printf("Sorry, no line is available.\n");
//        return;
//    }
//
//    printf("%d\n", dist[e]);
//
//    vector<int> path;
//    for (int i = e; i != s; i = pre[i]) {
//        path.push_back(i);
//    }
//    path.push_back(s);
//    reverse(path.begin(), path.end());
//
//    int st = s;
//    int curL = preLine[path[1]];
//    for (int i = 1; i < path.size(); i++) {
//        if (preLine[path[i]] != curL) {
//            printf("Go by the line of company #%d from %04d to %04d.\n", curL, st, path[i - 1]);
//            curL = preLine[path[i]];
//            st = path[i - 1];
//        }
//    }
//    printf("Go by the line of company #%d from %04d to %04d.\n", curL, st, e);
//}
//
//int main() {
//    int n;
//    cin >> n;
//
//    for (int i = 1; i <= n; ++i) {
//        int m, u, v;
//        cin >> m >> u;
//        for (int j = 1; j < m; ++j) {
//            cin >> v;
//            adj[u].push_back({ v, i });
//            adj[v].push_back({ u, i });
//            u = v;
//        }
//    }
//
//    int k;
//    cin >> k;
//    while (k--) {
//        int s, e;
//        cin >> s >> e;
//        solve(s, e);
//    }
//
//    return 0;
//}