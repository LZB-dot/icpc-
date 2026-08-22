//#include <iostream>
//#include <vector>
//#include <cstring>
//#include <string>
//#include <queue>
//#include <algorithm>
//#include <iomanip>
//using namespace std;
//
//const int MAXN = 1e3 + 15;
//int n, m, k, ds;
//vector<pair<int, int>> adj[MAXN];
//int dist[MAXN];
//bool vis[MAXN];
//
//struct Node {
//    int id;
//    double mi, mx, ave;
//    bool valid;
//};
//
//void dij(int start) {
//    fill(dist, dist + MAXN, 0x3f3f3f3f);
//    fill(vis, vis + MAXN, false);
//
//    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
//    q.push({ 0, start });
//    dist[start] = 0;
//
//    while (!q.empty()) {
//        auto it = q.top();
//        q.pop();
//
//        int d = it.first;
//        int u = it.second;
//
//        if (vis[u]) continue;
//        vis[u] = true;
//
//        for (auto i : adj[u]) {
//            int v = i.first;
//            int w = i.second;
//
//            if (dist[v] > d + w) {
//                dist[v] = d + w;
//                q.push({ dist[v], v });
//            }
//        }
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> m >> k >> ds;
//    for (int i = 0; i < k; ++i) {
//        string a, b;
//        int w;
//        cin >> a >> b >> w;
//
//        int u, v;
//
//        if (a[0] == 'G') 
//            u = n + stoi(a.substr(1));
//        else 
//            u = stoi(a);
//
//        if (b[0] == 'G') 
//            v = n + stoi(b.substr(1));
//        else 
//            v = stoi(b);
//
//        adj[u].emplace_back(v, w);
//        adj[v].emplace_back(u, w);
//    }
//
//    vector<Node> ans;
//
//    for (int i = 1; i <= m; ++i) {
//        int st = n + i;
//        dij(st);
//
//        bool ok = true;
//        double sum = 0, mind = 0x3f3f3f3f, maxd = 0;
//        for (int j = 1; j <= n; ++j) {
//            if (dist[j] > ds) {
//                ok = false;
//                break;
//            }
//            sum += dist[j];
//            mind = min(mind, (double)dist[j]);
//            maxd = max(maxd, (double)dist[j]);
//        }
//        ans.push_back({ st, mind, maxd, sum / n, ok });
//    }
//
//    vector<Node> valid;
//    for (auto& x : ans)
//        if (x.valid) valid.push_back(x);
//
//    if (valid.empty()) {
//        cout << "No Solution\n";
//        return 0;
//    }
//
//    sort(valid.begin(), valid.end(), [](const Node& x, const Node& y) {
//        if (x.mi != y.mi)
//            return x.mi > y.mi;
//        if (x.ave != y.ave)
//            return x.ave < y.ave;
//        return x.id < y.id;
//        });
//
//    auto& res = valid[0];
//
//    printf("G%d\n", res.id - n);
//    printf("%.1lf %.1lf\n", res.mi, res.ave);
//    return 0;
//}