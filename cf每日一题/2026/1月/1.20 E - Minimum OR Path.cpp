//#include <iostream>
//#include <vector>
//using namespace std;
//
//const int MAXN = 2e5 + 10;
//int n, m;
//vector<pair<pair<int, int>, int>> edges;
//int parent[MAXN];
//
//void init_dsu() {
//    for (int i = 1; i <= n; ++i)
//        parent[i] = i;
//}
//
//int find(int x) {
//    return parent[x] == x ? x : parent[x] = find(parent[x]);
//}
//
//void unite(int x, int y) {
//    x = find(x), y = find(y);
//    if (x != y) parent[y] = x;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> m;
//    for (int i = 0; i < m; ++i) {
//        int u, v, w;
//        cin >> u >> v >> w;
//        edges.push_back({ {u, v}, w });
//    }
//
//    int ans = (1 << 30) - 1;  // 所有位为1
//
//    for (int bit = 29; bit >= 0; --bit) {
//        int cur = ans ^ (1 << bit);  // 尝试关掉这一位
//        init_dsu();
//
//        for (auto& e : edges) {
//            int u = e.first.first, v = e.first.second, w = e.second;
//            if ((w | cur) == cur) {  
//                unite(u, v);
//            }
//        }
//
//        if (find(1) == find(n)) {
//            ans = cur;
//        }
//    }
//
//    cout << ans << endl;
//    return 0;
//}