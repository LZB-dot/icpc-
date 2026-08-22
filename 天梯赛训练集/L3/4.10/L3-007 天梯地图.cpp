//#include <iostream>
//#include <vector>
//#include <queue>
//#include <algorithm>
//using namespace std;
//
//int n, m;
//const int INF = 1e9;
//vector<vector<pair<int, int>>> adjt, adjd;
//vector<int> ansd, anst;
//int fd, ft;
//
////最短距离且节点最少
//void dij(int s, int e) {
//    vector<int> dist(n, INF);
//    vector<bool> vis(n);
//    vector<int> cnt(n, INF);
//    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
//    vector<int> pre(n, -1);
//
//    pq.push({ 0, s });
//    dist[s] = 0;
//    cnt[s] = 1;
//
//    while (!pq.empty()) {
//        auto it = pq.top();
//        pq.pop();
//        int u = it.second;
//
//        if (vis[u])
//            continue;
//        vis[u] = 1;
//
//        for (auto i : adjd[u]) {
//            int v = i.first;
//            int cd = i.second;
//
//            if (dist[v] > dist[u] + cd) {
//                dist[v] = dist[u] + cd;
//                pre[v] = u;
//                cnt[v] = cnt[u] + 1;
//                pq.push({ dist[v], v });
//            }
//            else if (dist[v] == dist[u] + cd && cnt[v] > cnt[u] + 1) {
//                cnt[v] = cnt[u] + 1;
//                pre[v] = u;
//            }
//        }
//    }
//
//    ansd.clear();
//    for (int i = e; i != -1; i = pre[i]) {
//        ansd.push_back(i);
//    }
//    reverse(ansd.begin(), ansd.end());
//    fd = dist[e];
//}
//
//// 最短时间且距离最短
//void dijt(int s, int e) {
//    vector<int> times(n, INF);
//    vector<int> dist(n, INF);
//    vector<bool> vis(n);
//    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
//    vector<int> pre(n, -1);
//
//    pq.push({ 0, s });
//    times[s] = 0;
//    dist[s] = 0;
//
//    while (!pq.empty()) {
//        auto it = pq.top();
//        pq.pop();
//        int u = it.second;
//
//        if (vis[u]) continue;
//        vis[u] = 1;
//
//        for (int i = 0; i < adjt[u].size(); i++) {
//            int v = adjt[u][i].first;
//            int ct = adjt[u][i].second;
//            int len = adjd[u][i].second;
//
//            if (times[v] > times[u] + ct) {
//                times[v] = times[u] + ct;
//                dist[v] = dist[u] + len;
//                pre[v] = u;
//                pq.push({ times[v], v });
//            }
//            else if (times[v] == times[u] + ct && dist[v] > dist[u] + len) {
//                dist[v] = dist[u] + len;
//                pre[v] = u;
//            }
//        }
//    }
//
//    anst.clear();
//    for (int i = e; i != -1; i = pre[i]) {
//        anst.push_back(i);
//    }
//    reverse(anst.begin(), anst.end());
//    ft = times[e];
//}
//
//
//void print(vector<int>& path) {
//    for (int i = 0; i < path.size(); i++) {
//        if (i != 0) 
//            cout << " => ";
//        cout << path[i];
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> m;
//    adjt.resize(n);
//    adjd.resize(n);
//
//    for (int i = 0; i < m; i++) {
//        int v1, v2, one, len, t;
//        cin >> v1 >> v2 >> one >> len >> t;
//
//        adjt[v1].push_back({ v2, t });
//        adjd[v1].push_back({ v2, len });
//
//        if (one == 0) {
//            adjt[v2].push_back({ v1, t });
//            adjd[v2].push_back({ v1, len });
//        }
//    }
//
//    int st, ed;
//    cin >> st >> ed;
//
//    dij(st, ed);
//    dijt(st, ed);
//
//    if (anst == ansd) {
//        cout << "Time = " << ft << "; Distance = " << fd << ": ";
//        print(anst);
//    }
//    else {
//        cout << "Time = " << ft << ": ";
//        print(anst);
//        cout << endl;
//        cout << "Distance = " << fd << ": ";
//        print(ansd);
//    }
//
//    return 0;
//}