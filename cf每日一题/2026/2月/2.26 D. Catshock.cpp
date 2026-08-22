//#include<iostream>
//#include<algorithm>
//#include<vector>
//#include<queue>
//using namespace std;
//
//void solve() {
//    int n;
//    cin >> n;
//    vector<vector<int>>adj(n + 1); 
//    int u, v;
//    for (int i = 0; i < n - 1; ++i) {
//        cin >> u >> v;
//        adj[u].push_back(v);
//        adj[v].push_back(u);
//    }
//
//    vector<int>depth(n + 1, -1);//记录以n号节点为根的树相邻奇偶不同
//    vector<int>order;//记录以n号节点为根bfs顺序
//    queue<int>q;
//
//    q.push(n);
//    depth[n] = 0;
//    order.push_back(n);
//
//    while (!q.empty()) {
//        int node = q.front();
//        q.pop();
//        for (int i : adj[node]) {
//            if (depth[i] == -1) {
//                depth[i] = depth[node] ^ 1; //奇偶深度
//                q.push(i);
//                order.push_back(i); 
//            }
//        }
//    }
//
//    //终点一定要保留，同时要从最远的开始删除
//    //删除目标节点并反转
//    order.erase(order.begin());
//    reverse(order.begin(), order.end());
//
//    vector<int>ans;
//    int cur = depth[1]; //猫初始在1，取1的奇偶
//
//    for (int i : order) {
//        if (depth[i] == cur) {
//            ans.push_back(-1);//操作1
//            cur ^= 1;
//        }
//        ans.push_back(i);//操作2的节点i
//        ans.push_back(-1);
//        cur ^= 1;
//    }
//
// 
//    cout << ans.size() << "\n";
//    for (int i : ans) {
//        if (i == -1)
//            cout << "1\n";
//        else {
//            cout << "2 " << i << "\n";
//        }
//    }
//}
//
//int main() {
//
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) {
//        solve();
//    }
//    return 0;
//}