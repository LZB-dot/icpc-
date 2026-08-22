
//第一个代码 段错误

////#include<iostream>
////#include<vector>
////#include<cstring>
////#include<queue>
////#include<algorithm>
////using namespace std;
////
////const int MAXN = 505;
////const int MAXM = 200010;  
////
////int head[MAXN], nxt[MAXM], to[MAXM], weight[MAXM];
////int cnt = 1; 
////int nums[MAXN];
////int n, m, s, d;
////int dist[MAXN], sum[MAXN];
////long long counts[MAXN];  
////int pre[MAXN];
////bool vis[MAXN];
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
////    cin.tie(nullptr);
////
////    cin >> n >> m >> s >> d;
////
////    for (int i = 0; i < n; ++i)
////        cin >> nums[i];
////
////    fill(dist, dist + MAXN, 1e9);
////    memset(pre, -1, sizeof(pre));
////
////    int u, v, w;
////    for (int i = 0; i < m; ++i) {
////        cin >> u >> v >> w;
////        add(u, v, w);
////        add(v, u, w);
////    }
////
////    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> min_heap;
////    min_heap.push({ 0, s });
////    dist[s] = 0;
////    sum[s] = nums[s];
////    counts[s] = 1;
////
////    while (!min_heap.empty()) {
////        auto it = min_heap.top();
////        min_heap.pop();
////        int cd = it.first;
////        int u = it.second;
////
////        if (vis[u])
////            continue;
////
////        vis[u] = 1;
////
////        for (int i = head[u]; i != 0; i = nxt[i]) {
////            int v = to[i];
////            int cw = weight[i];
////
////            if (dist[v] > dist[u] + cw) {
////                dist[v] = dist[u] + cw;
////                min_heap.push({ dist[v], v });
////
////                counts[v] = counts[u];
////                sum[v] = nums[v] + sum[u];
////                pre[v] = u;
////            }
////            else if (dist[v] == dist[u] + cw) {
////                counts[v] += counts[u];
////                if (sum[v] < sum[u] + nums[v]) {
////                    sum[v] = sum[u] + nums[v];
////                    pre[v] = u;
////                }
////            }
////        }
////    }
////
////    cout << counts[d] << " " << sum[d] << "\n";
////
////    vector<int> path;
////    for (int x = d; x != -1; x = pre[x])
////        path.push_back(x);
////
////    reverse(path.begin(), path.end());
////
////    for (int i = 0; i < path.size(); ++i) {
////        if (i > 0)
////            cout << " ";
////        cout << path[i];
////    }
////    cout << "\n";
////
////    return 0;
////}
//
//
//#include<iostream>
//#include<vector>
//#include<cstring>
//#include<queue>
//#include<algorithm>
//using namespace std;
//
//const int MAXN = 505;
//const int MAXM = 200010;
//
//int adj[MAXN][MAXN];
//int nums[MAXN];
//int n, m, s, d;
//int dist[MAXN], sum[MAXN];
//long long counts[MAXN];
//int pre[MAXN];
//bool vis[MAXN];
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> m >> s >> d;
//
//    for (int i = 0; i < n; ++i)
//        cin >> nums[i];
//
//    fill(dist, dist + MAXN, 1e9);
//    memset(pre, -1, sizeof(pre));
//    memset(adj, -1, sizeof(adj));
//
//    int u, v, w;
//    for (int i = 0; i < m; ++i) {
//        cin >> u >> v >> w;
//        adj[u][v] = w;
//        adj[v][u] = w;
//    }
//
//    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> min_heap;
//    min_heap.push({ 0, s });
//    dist[s] = 0;
//    sum[s] = nums[s];
//    counts[s] = 1;
//
//    while (!min_heap.empty()) {
//        auto it = min_heap.top();
//        min_heap.pop();
//        int cd = it.first;
//        int u = it.second;
//
//        if (vis[u])
//            continue;
//
//        vis[u] = 1;
//
//        for (int v = 0; v < n; ++v) {
//            if (adj[u][v] == -1)
//                continue;
//
//            int cw = adj[u][v];
//
//            if (dist[v] > dist[u] + cw) {
//                dist[v] = dist[u] + cw;
//                min_heap.push({ dist[v], v });
//
//                counts[v] = counts[u];
//                sum[v] = nums[v] + sum[u];
//                pre[v] = u;
//            }
//            else if (dist[v] == dist[u] + cw) {
//                counts[v] += counts[u];
//                if (sum[v] < sum[u] + nums[v]) {
//                    sum[v] = sum[u] + nums[v];
//                    pre[v] = u;
//                }
//            }
//        }
//    }
//
//    cout << counts[d] << " " << sum[d] << "\n";
//
//    vector<int> path;
//    for (int x = d; x != -1; x = pre[x])
//        path.push_back(x);
//
//    reverse(path.begin(), path.end());
//
//    for (int i = 0; i < path.size(); ++i) {
//        if (i > 0)
//            cout << " ";
//        cout << path[i];
//    }
//    cout << "\n";
//
//    return 0;
//}