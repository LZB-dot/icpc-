//#include <iostream>
//#include <vector>
//#include <unordered_set>
//#include <algorithm>
//#include <stack>
//#include <queue>
//using namespace std;
//
//const int INF = 1e9;
//vector<vector<int>>adj;
//vector<int>nxt;
//vector<int>in;
//
//int dfs(int u) {
//    int mx = 0;
//    int bestv = -1;
//    for (int v : adj[u]) {
//        int p = dfs(v);
//
//        if (p > mx) {
//            mx = p;
//            bestv = v;
//        }
//    }
//
//    nxt[u] = bestv;
//    return mx + 1;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//    adj.resize(n);
//    in.resize(n);
//    nxt.resize(n);
//
//    for (int i = 0; i < n; ++i) {
//        int k;
//        cin >> k;
//
//        if (k == 0)
//            continue;
//
//        adj[i].resize(k);
//
//        for (int j = 0; j < k; ++j) {
//            cin >> adj[i][j];
//            in[adj[i][j]]++;
//        }
//
//        sort(adj[i].begin(), adj[i].end());
//    }
//
//    int root = -1;
//    for (int i = 0; i < n; ++i) {
//        if (in[i] == 0) {
//            root = i;
//            break;
//        }
//    }
//
//    int m = dfs(root);
//    cout << m << "\n";
//    cout << root;
//
//    while (nxt[root] != -1) {
//        root = nxt[root];
//        cout << " " << root;
//    }
//
//    cout << "\n";
//    return 0;
//}