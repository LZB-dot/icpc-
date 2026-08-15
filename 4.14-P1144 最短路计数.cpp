////#include<iostream>
////#include<cstring>
////using namespace std;
////
////const int MAXN = 1e6 + 10;
////const int MAXM = 4e6 + 10; 
////const int mod = 100003;
////const int INF = 0x3f3f3f3f;
////
////int head[MAXN], nxt[MAXM], to[MAXM];
////int cnt;
////int n, m;
////
////int heap[MAXN], where[MAXN];
////int heapSize;
////int dist[MAXN];
////long long ans[MAXN];
////
////void init() {
////    memset(head, 0, sizeof(head));
////    memset(where, -1, sizeof(where));
////    memset(dist, 0x3f, sizeof(dist));
////    memset(ans, 0, sizeof(ans));
////
////    cnt = 1;
////    heapSize = 0;
////}
////
////void add(int u, int v) {
////    nxt[cnt] = head[u];
////    to[cnt] = v;
////    head[u] = cnt++;
////}
////
////void swap(int x, int y) {
////    int tmp = heap[x];
////    heap[x] = heap[y];
////    heap[y] = tmp;
////
////    where[heap[x]] = x;
////    where[heap[y]] = y;
////}
////
////void heapInsert(int i) {
////    while (i > 1 && dist[heap[i]] < dist[heap[i >> 1]]) {
////        swap(i, i >> 1);
////        i >>= 1;
////    }
////}
////
////void heapify(int i) {
////    int l = i << 1;
////    while (l <= heapSize) { 
////        int r = l | 1;
////        int best = l;
////
////        if (r <= heapSize && dist[heap[r]] < dist[heap[best]])
////            best = r;
////
////        if (dist[heap[best]] >= dist[heap[i]]) 
////            break;
////
////        swap(i, best);
////        i = best;
////        l = i << 1;
////    }
////}
////
////int pop() {
////    int res = heap[1]; 
////    swap(1, heapSize--);
////    where[res] = -2;
////    if (heapSize > 0) 
////        heapify(1);
////    return res;
////}
////
////void addOrUpdateOrIgnore(int v, int w) {
////    if (where[v] == -1) {
////        heap[++heapSize] = v;
////        where[v] = heapSize;
////        dist[v] = w;
////        heapInsert(where[v]);
////    }
////    else if (where[v] >= 1) {
////        if (dist[v] > w) {
////            dist[v] = w;
////            heapInsert(where[v]);
////        }
////    }
////}
////
////void dijkstra() {
////    dist[1] = 0;
////    ans[1] = 1;
////    addOrUpdateOrIgnore(1, 0);
////
////    while (heapSize) {
////        int u = pop();
////
////        for (int i = head[u]; i; i = nxt[i]) {
////            int v = to[i];
////
////            if (dist[v] > dist[u] + 1) {
////                dist[v] = dist[u] + 1;
////                ans[v] = ans[u];
////                addOrUpdateOrIgnore(v, dist[v]);
////            }
////            else if (dist[v] == dist[u] + 1) 
////                ans[v] = (ans[v] + ans[u]) % mod;
////               
////        }
////    }
////}
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////
////    cin >> n >> m;
////    init();
////
////    for (int i = 0; i < m; ++i) {
////        int u, v;
////        cin >> u >> v;
////        if (u == v)
////            continue;
////        add(u, v);
////        add(v, u);
////    }
////
////    dijkstra();
////
////    for (int i = 1; i <= n; ++i) 
////        cout << ans[i] % mod << '\n';
////
////    return 0;
////}
//
//#include<iostream>
//#include<cstring>
//#include<queue>
//using namespace std;
//
//const int MAXN = 1e6 + 10;
//const int MAXM = 4e6 + 10;
//const int mod = 100003;
//const int INF = 0x3f3f3f3f;
//
//int head[MAXN], nxt[MAXM], to[MAXM];
//int cnt;
//int n, m;
//
//int dist[MAXN];
//long long ans[MAXN];
//
//void init() {
//    memset(head, 0, sizeof(head));
//    memset(ans, 0, sizeof(ans));
//    memset(dist, 0x3f, sizeof(dist));
//    cnt = 1;
//}
//
//void add(int u, int v) {
//    nxt[cnt] = head[u];
//    to[cnt] = v;
//    head[u] = cnt++;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> m;
//    init();
//
//    for (int i = 0; i < m; ++i) {
//        int u, v;
//        cin >> u >> v;
//        if (u == v)
//            continue;
//        add(u, v);
//        add(v, u);
//    }
//
//    queue<int>q;
//    dist[1] = 0;
//    ans[1] = 1;
//    q.push(1);
//
//    vector<bool>vis(n + 1, false);
//    while (!q.empty()) {
//        int u = q.front();
//        q.pop();
//
//
//        if (vis[u])
//            continue;
//        vis[u] = 1;
//
//        for (int i = head[u]; i; i = nxt[i]) {
//            int v = to[i];
//
//            if (dist[u] + 1 < dist[v]) {
//                dist[v] = dist[u] + 1;
//                ans[v] = ans[u];
//                q.push(v);
//            }
//            else if (dist[u] + 1 == dist[v]) {
//                ans[v] = (ans[u] + ans[v]) % mod;
//            }
//        }
//    }
//
//    for (int i = 1; i <= n; i++) 
//        cout << ans[i] << "\n";
//    
//
//    return 0;
//}