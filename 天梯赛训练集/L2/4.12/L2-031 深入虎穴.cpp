//#include <iostream>
//#include <vector>
//#include <queue>
//
//using namespace std;
//
//int main() {
//    // 提高输入输出效率
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    vector<vector<int>> adj(n + 1);
//    vector<bool> rt(n + 1, false); 
//
//    for (int i = 1; i <= n; ++i) {
//        int k;
//        cin >> k;
//        for (int j = 0; j < k; j++) {
//            int x;
//            cin >> x;
//            adj[i].push_back(x);
//            rt[x] = true; 
//        }
//    }
//
//    int root = 1;
//    for (int i = 1; i <= n; i++) {
//        if (!rt[i]) {
//            root = i;
//            break;
//        }
//    }
//
//    queue<int> q;
//    q.push(root);
//
//    int ans = root;
//
//    while (!q.empty()) {
//        int u = q.front();
//        q.pop();
//
//        ans = u;
//
//        for (int v : adj[u]) 
//            q.push(v);
//        
//    }
//
//    cout << ans << "\n";
//
//    return 0;
//}