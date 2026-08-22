//#include <iostream>
//#include <vector>
//#include <queue>
//#include <cstring>
//
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 3e3 + 10;
//const int MAXM = 10005; 
//const ll INF_LL = 1e14;
//const int INF = 1e9;
//
//int head[MAXN], nxt[MAXM], to[MAXM], weight[MAXM];
//int cnt;
//
//int heapSize;
//int heap[MAXN], where[MAXN];
//
//ll dist[MAXN];
//ll h[MAXN];
//int n, m;
//
//bool in[MAXN];
//int update[MAXN];
//
//void init() {
//    cnt = 1;
//    memset(head, 0, sizeof(head));
//}
//
//void add(int u, int v, int w) {
//    nxt[cnt] = head[u];
//    to[cnt] = v;
//    weight[cnt] = w;
//    head[u] = cnt++;
//}
//
//void swapNode(int x, int y) {
//    int nodeX = heap[x], nodeY = heap[y];
//    swap(heap[x], heap[y]);
//    where[nodeX] = y;
//    where[nodeY] = x;
//}
//
//void heapInsert(int i) {
//    while (i > 1 && dist[heap[i]] < dist[heap[i >> 1]]) {
//        swapNode(i, i >> 1);
//        i >>= 1;
//    }
//}
//
//void heapify(int i) {
//    while (true) {
//        int l = i << 1, r = i << 1 | 1, best = i;
//        if (l <= heapSize && dist[heap[l]] < dist[heap[best]]) 
//            best = l;
//        if (r <= heapSize && dist[heap[r]] < dist[heap[best]]) 
//            best = r;
//
//        if (best == i)
//            break;
//        swapNode(i, best);
//        i = best;
//    }
//}
//
//int pop() {
//    int ans = heap[1];
//    where[ans] = -2; 
//    heap[1] = heap[heapSize--];
//    if (heapSize > 0) {
//        where[heap[1]] = 1;
//        heapify(1);
//    }
//    return ans;
//}
//
//void addOrUpdateOrIgnore(int v, ll w) {
//    if (where[v] == -1) {
//        dist[v] = w;
//        heap[++heapSize] = v;
//        where[v] = heapSize;
//        heapInsert(heapSize);
//    }
//    else if (where[v] >= 1) { 
//        if (w < dist[v]) {
//            dist[v] = w;
//            heapInsert(where[v]);
//        }
//    }
//}
//
//
//bool spfa() {
//    for (int i = 1; i <= n; i++) h[i] = INF_LL;
//    h[0] = 0;
//    queue<int> q;
//    q.push(0);
//    in[0] = true;
//
//    while (!q.empty()) {
//        int u = q.front();
//        q.pop();
//        in[u] = false;
//
//        for (int i = head[u]; i; i = nxt[i]) {
//            int v = to[i];
//            if (h[v] > h[u] + weight[i]) {
//                h[v] = h[u] + weight[i];
//                update[v] = update[u] + 1;
//                if (update[v] > n) 
//                    return false;
//
//                if (!in[v]) {
//                    q.push(v);
//                    in[v] = true;
//                }
//            }
//        }
//    }
//    return true;
//}
//
//void dijkstra(int s) {
//    for (int i = 1; i <= n; i++) {
//        dist[i] = INF_LL;
//        where[i] = -1;
//    }
//    heapSize = 0;
//    addOrUpdateOrIgnore(s, 0);
//
//    while (heapSize) {
//        int u = pop();
//        for (int i = head[u]; i; i = nxt[i]) {
//            int v = to[i];
//            if (u == 0) 
//                continue; 
//
//            ll nw = (ll)weight[i] + h[u] - h[v];
//            if (dist[v] > dist[u] + nw) 
//                addOrUpdateOrIgnore(v, dist[u] + nw);
//            
//        }
//    }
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
//        int u, v, w;
//        cin >> u >> v >> w;
//        add(u, v, w);
//    }
//
//    // 建立虚拟源点 0 连向所有点
//    for (int i = 1; i <= n; ++i) 
//        add(0, i, 0);
//
//    if (!spfa()) {
//        cout << "-1\n";
//        return 0;
//    }
//
//    for (int i = 1; i <= n; ++i) {
//        dijkstra(i);
//        ll cur = 0;
//        for (int j = 1; j <= n; ++j) {
//            if (dist[j] == INF_LL) {
//                cur += (ll)j * INF;
//            }
//            else {
//                ll real = dist[j] + h[j] - h[i];
//                cur += (ll)j * real;
//            }
//        }
//        cout << cur << "\n";
//    }
//
//    return 0;
//}