//#include <iostream>
//#include <vector>
//#include <queue>
//#include <string>
//#include <unordered_map>
//#include <algorithm>
//
//using namespace std;
//
//const int INF = 1e9;
//
//struct Node {
//    string name;
//    int dis;
//
//    bool operator>(const Node& other) const {
//        return dis > other.dis;
//    }
//};
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, k;
//    string s, e;
//    cin >> n >> k >> s >> e;
//
//    unordered_map<string, int> people;
//    people[s] = 0;
//    for (int i = 0; i < n - 1; ++i) {
//        string name;
//        int num;
//        cin >> name >> num;
//        people[name] = num;
//    }
//
//    unordered_map<string, vector<pair<string, int>>> adj;
//    for (int i = 0; i < k; ++i) {
//        string u, v;
//        int d;
//        cin >> u >> v >> d;
//        adj[u].push_back({ v, d });
//        adj[v].push_back({ u, d });
//    }
//
//    unordered_map<string, int> dist, citycnt, peoplecnt, path;
//    unordered_map<string, string> pre;
//    unordered_map<string, bool> vis;
//
//    dist[s] = 0;
//    citycnt[s] = 0;
//    peoplecnt[s] = 0;
//    path[s] = 1;
//
//    priority_queue<Node, vector<Node>, greater<Node>> pq;
//    pq.push({ s, 0 });
//
//    while (!pq.empty()) {
//        Node it = pq.top();
//        pq.pop();
//
//        string u = it.name;
//
//        if (vis[u]) continue;
//        vis[u] = true;
//
//        if (u == e) break;
//
//        for (auto& edge : adj[u]) {
//            string v = edge.first;
//            int cd = edge.second;
//
//            // 如果 v 是第一次遇见，初始化其距离为 INF
//            if (dist.find(v) == dist.end())
//                dist[v] = INF;
//
//            //发现更短的路径
//            if (dist[u] + cd < dist[v]) {
//                dist[v] = dist[u] + cd;        
//                path[v] = path[u];         
//                citycnt[v] = citycnt[u] + 1;
//                peoplecnt[v] = peoplecnt[u] + people[v];
//                pre[v] = u;
//                pq.push({ v, dist[v] });
//            }
//            //发现等长的路径
//            else if (dist[v] == dist[u] + cd) {
//                path[v] += path[u];           
//
//                //解放城镇更多
//                if (citycnt[u] + 1 > citycnt[v]) {
//                    citycnt[v] = citycnt[u] + 1;
//                    peoplecnt[v] = peoplecnt[u] + people[v];
//                    pre[v] = u;
//                }
//                //歼敌更多
//                else if (citycnt[u] + 1 == citycnt[v]) {
//                    if (peoplecnt[u] + people[v] > peoplecnt[v]) {
//                        peoplecnt[v] = peoplecnt[u] + people[v];
//                        pre[v] = u;
//                    }
//                }
//            }
//        }
//    }
//
//    vector<string> res;
//    string cur = e;
//    while (cur != "") {
//        res.push_back(cur);
//        if (cur == s) 
//            break;
//        cur = pre[cur];
//    }
//    reverse(res.begin(), res.end());
//
//    for (int i = 0; i < (int)res.size(); ++i) {
//        if (i)
//            cout << "->";
//        cout << res[i];
//    }
//    cout << "\n";
//
//    cout << path[e] << " " << dist[e] << " " << peoplecnt[e] << endl;
//
//    return 0;
//}