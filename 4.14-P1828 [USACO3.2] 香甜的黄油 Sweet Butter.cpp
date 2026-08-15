//#include<iostream>
//#include<cstring>
//#include<queue>
//#include<vector>
//using namespace std;
//
//
//const int MAXN = 805;
//const int MAXM = 3005;   
//const int INF = 0x3f3f3f3f;
//
//int head[MAXN], nxt[MAXM], to[MAXM], weight[MAXM];
//int cnt;
//int cow[MAXN];
//int dist[MAXN];
//bool in[MAXN];
//int N, P, C; 
//
//void init() {
//    memset(head, 0, sizeof(head));
//    cnt = 1;
//}
//
//void add(int u, int v, int w) {
//    nxt[cnt] = head[u];
//    to[cnt] = v;
//    weight[cnt] = w;
//    head[u] = cnt++;
//}
//
//int SPFA(int start) {
//    memset(dist, 0x3f, sizeof(dist));
//    memset(in, 0, sizeof(in));
//    queue<int> q;
//
//    dist[start] = 0;
//    q.push(start);
//    in[start] = true;
//
//    while (!q.empty()) {
//        int u = q.front();
//        q.pop();
//        in[u] = false;
//
//        for (int i = head[u]; i; i = nxt[i]) {
//            int v = to[i];
//            int w = weight[i];
//
//            if (dist[u] + w < dist[v]) {
//                dist[v] = dist[u] + w;
//                if (!in[v]) {
//                    q.push(v);
//                    in[v] = true;
//                }
//            }
//        }
//    }
//
//    int total = 0;
//    for (int i = 1; i <= N; i++) {
//        int target = cow[i];
//        if (dist[target] == INF) 
//            return INF; 
//        total += dist[target];
//    }
//    return total;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> N >> P >> C;
//
//    init();
//
//    for (int i = 1; i <= N; i++)
//        cin >> cow[i];
//    
//
//    for (int i = 0; i < C; ++i) {
//        int u, v, w;
//        cin >> u >> v >> w;
//        add(u, v, w);
//        add(v, u, w);
//    }
//
//    int mi = INF;
//
//    for (int i = 1; i <= P; i++) {
//        int res = SPFA(i);
//        if (res < mi) 
//            mi = res;
//
//    }
//
//    cout << mi << endl;
//
//    return 0;
//}