//#include <iostream>
//#include <vector>
//#include <unordered_set>
//#include <algorithm>
//
//using namespace std;
//
//const int INF = 1e9;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, m;
//    cin >> n >> m;
//
//    vector<vector<int>> adj(n + 1, vector<int>(n + 1, INF));
//    for (int i = 0; i < m; ++i) {
//        int u, v, w;
//        cin >> u >> v >> w;
//        adj[u][v] = adj[v][u] = w;
//    }
//
//    int k;
//    cin >> k;
//
//    int cnt = 0;
//    int id = -1, total = INF;
//
//    for (int a = 1; a <= k; ++a) {
//        int t;
//        cin >> t;
//        vector<int> path(t);
//        unordered_set<int> st;
//        for (int i = 0; i < t; ++i) {
//            cin >> path[i];
//            st.insert(path[i]);
//        }
//
//        if (t != n || st.size() != n)
//            continue;
//
//        bool f = true;
//        int cost = 0;
//
//        if (adj[0][path[0]] == INF)
//            f = false;
//        else
//            cost += adj[0][path[0]];
//
//        if (f) {
//            for (int i = 0; i < t - 1; ++i) {
//                if (adj[path[i]][path[i + 1]] == INF) {
//                    f = false;
//                    break;
//                }
//                cost += adj[path[i]][path[i + 1]];
//            }
//        }
//
//        if (f) {
//            if (adj[path[t - 1]][0] == INF)
//                f = false;
//            else
//                cost += adj[path[t - 1]][0];
//        }
//
//        if (f) {
//            cnt++;
//            if (cost < total) {
//                total = cost;
//                id = a;
//            }
//        }
//    }
//
//    cout << cnt << "\n";
//    cout << id << " " << total << "\n";
//
//    return 0;
//}