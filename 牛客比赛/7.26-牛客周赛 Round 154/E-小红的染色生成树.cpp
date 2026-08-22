//#include <iostream>
//#include <vector>
//#include <numeric>
//
//using namespace std;
//
//const int MAXN = 1e5 + 10;
//
//struct Edge {
//    int u, v, id;
//};
//
//int n, m;
//vector<Edge> edges[3];
//int father[MAXN];
//
//
//int find(int x) {
//    if (father[x] != x)
//        father[x] = find(father[x]);
//    return father[x];
//}
//bool unite(int x, int y) {
//    int fx = find(x);
//    int fy = find(y);
//    if (fx != fy) {
//        father[fx] = fy;
//        return true;
//    }
//    return false;
//}
//
//
//bool check(int c1, int c2) {
//   
//    for (int i = 1; i <= n; ++i)
//        father[i] = i;
//
//    vector<Edge> ans; 
//    int x = 0, y = 0;
//
//    for (const auto& e : edges[c1]) {
//        if (unite(e.u, e.v)) {
//            ans.push_back(e);
//            x++;
//        }
//    }
//
//    for (const auto& e : edges[c2]) {
//        if (unite(e.u, e.v)) {
//            ans.push_back(e);
//            y++;
//        }
//    }
//
//    if (ans.size() == n - 1 && x > 0 && y > 0) {
//        for (const auto& e : ans) 
//            cout << e.u << " " << e.v << "\n";
//        
//        return true;
//    }
//    return false;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> m;
//
//    for (int i = 1; i <= m; ++i) {
//        int u, v, w;
//        cin >> u >> v >> w;
//        edges[w].push_back({ u, v, i });
//    }
//
//    if (check(0, 1))
//        return 0;
//    if (check(0, 2))
//        return 0;
//    if (check(1, 2))
//        return 0;
//
//    cout << "-1\n";
//
//    return 0;
//}