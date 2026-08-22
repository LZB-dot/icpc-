//
////没有判断颜色数
////误把K种颜色当t次测试
////只判断了颜色数必须小于K，实际必须相等
//
//#include <iostream>
//#include <vector>
//#include <unordered_set>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int V, E, K;
//    cin >> V >> E >> K;
//    vector<vector<int>> adj(V + 1);
//
//    for (int i = 0; i < E; ++i) {
//        int u, v;
//        cin >> u >> v;
//        adj[u].push_back(v);
//        adj[v].push_back(u);
//    }
//
//    int t;
//    cin >> t;
//    while (t--) {
//        vector<int> color(V + 1);
//        for (int i = 1; i <= V; ++i)
//            cin >> color[i];
//
//        unordered_set<int> st;
//        for (int i = 1; i <= V; ++i)
//            st.insert(color[i]);
//        if (st.size() != K) {
//            cout << "No\n";
//            continue; 
//        }
//
//        bool f = false;
//        for (int i = 1; i <= V; ++i) {
//            for (int j : adj[i]) {
//                if (color[i] == color[j]) {
//                    f = true;
//                    break;
//                }
//            }
//            if (f) 
//                break;
//        }
//
//        if (f)
//            cout << "No\n";
//        else
//            cout << "Yes\n";
//    }
//
//    return 0;
//}