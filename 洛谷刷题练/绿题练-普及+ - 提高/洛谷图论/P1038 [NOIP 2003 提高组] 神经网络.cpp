//#include <iostream>
//#include <vector>
//#include <queue>
//using namespace std;
//
//typedef long long ll;
//const ll INF = 1e18; 
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, p;
//    cin >> n >> p;
//
//    vector<ll> C(n + 1), U(n + 1);
//    for (int i = 1; i <= n; ++i)
//        cin >> C[i] >> U[i];
//
//    vector<int> indegree(n + 1);
//    vector<int> outdegree(n + 1);
//    vector<vector<ll>> adj(n + 1, vector<ll>(n + 1, INF)); 
//
//    int u, v;
//    ll w; 
//    for (int i = 1; i <= p; ++i) {
//        cin >> u >> v >> w;
//        adj[u][v] = w;
//        indegree[v]++;
//        outdegree[u]++;
//    }
//
//    queue<int> q;
//    for (int i = 1; i <= n; ++i)
//        if (indegree[i] == 0)
//            q.push(i);
//
//    while (!q.empty()) {
//        int u = q.front();
//        q.pop();
//
//        for (int i = 1; i <= n; ++i) {
//            if (adj[u][i] == INF)
//                continue;
//
//            indegree[i]--;
//            if (C[u] > 0)
//                C[i] += adj[u][i] * C[u];
//
//            if (indegree[i] == 0) {
//                C[i] -= U[i];
//                q.push(i);
//            }
//        }
//    }
//
//    bool flag = false;
//    for (int i = 1; i <= n; ++i) {
//        if (outdegree[i] == 0 && C[i] > 0) {
//            cout << i << " " << C[i] << "\n";
//            flag = true;
//        }
//    }
//    if (!flag) {
//        cout << "NULL\n";
//    }
//
//    return 0;
//}