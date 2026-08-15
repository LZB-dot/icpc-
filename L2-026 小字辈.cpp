//#include <iostream>
//#include <vector>
//#include <queue>
//#include <algorithm>
//#include <string>
//using namespace std;
//
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    int root = 0;
//    vector<vector<int>>adj(n + 1);
//    for (int i = 1; i <= n; ++i) {
//        int x;
//        cin >> x;
//        if (x == -1) {
//            root = i;
//            continue;
//        }
//        adj[x].push_back(i);
//    }
//
//    queue<int>q;
//    q.push(root);
//    vector<bool>vis(n + 1);
//    int dep = 0;
//
//    vector<int>ans;
//    while (!q.empty()) {
//        int s = q.size();
//        ans.clear();
//        dep++;
//        for (int i = 0; i < s; ++i) {
//            int u = q.front();
//            q.pop();
//
//            if (vis[u])
//                continue;
//            vis[u] = 1;
//
//            ans.push_back(u);
//
//            for (int v : adj[u])
//                q.push(v);
//        }
//    }
//
//    sort(ans.begin(), ans.end());
//    cout << dep << "\n";
//    for (int i = 0; i < ans.size(); ++i) {
//        if (i == 0)
//            cout << ans[i];
//        else
//            cout << " " << ans[i];
//
//    }
//    cout << "\n";
//    return 0;
//}