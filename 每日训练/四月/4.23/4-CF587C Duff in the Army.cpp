//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <cstring>
//
//using namespace std;
//
//const int MAXN = 1e5 + 10;
//
//int n, m, q;
//int head[MAXN], nxt[MAXN << 1], to[MAXN << 1];
//int cnt = 1;
//
//vector<int> city[MAXN];
//int stjump[MAXN][20];
//int val[MAXN][20][10];
//int depth[MAXN];
//
//void merge(int res[10], int t1[10], int t2[10]) {
//    int i = 0, j = 0, k = 0;
//    while (k < 10) {
//        if (i < 10 && t1[i] != 0 && (j >= 10 || t2[j] == 0 || t1[i] < t2[j])) 
//            res[k++] = t1[i++];
//        else if (j < 10 && t2[j] != 0) 
//            res[k++] = t2[j++];
//        else 
//            break;
//        
//    }
//}
//
//void build(int u, int fa) {
//    depth[u] = depth[fa] + 1;
//    stjump[u][0] = fa;
//
//    for (int i = 0; i < (int)city[u].size() && i < 10; ++i)
//        val[u][0][i] = city[u][i];
//
//    for (int p = 1; p < 20; ++p) {
//        stjump[u][p] = stjump[stjump[u][p - 1]][p - 1];
//        if (stjump[u][p - 1] != 0) 
//            merge(val[u][p], val[u][p - 1], val[stjump[u][p - 1]][p - 1]);
//        else 
//            for (int i = 0; i < 10; i++)
//                val[u][p][i] = val[u][p - 1][i];
//    }
//
//    for (int i = head[u]; i; i = nxt[i]) {
//        int v = to[i];
//        if (fa != v)
//            build(v, u);
//    }
//}
//
//void collect(vector<int>& ans, int src[10]) {
//    for (int i = 0; i < 10 && src[i] != 0; ++i)
//        ans.push_back(src[i]);
//}
//
//void LCA(int u, int v, int a) {
//    vector<int> ans;
//
//    if (depth[u] < depth[v])
//        swap(u, v);
//
//    for (int p = 19; p >= 0; --p) {
//        if (depth[stjump[u][p]] >= depth[v] && stjump[u][p] != 0) {
//            collect(ans, val[u][p]);
//            u = stjump[u][p];
//        }
//    }
//
//    collect(ans, val[u][0]);
//    collect(ans, val[v][0]);
//
//    if (u != v) {
//
//        for (int p = 19; p >= 0; --p) {
//            if (stjump[u][p] != stjump[v][p]) {
//                collect(ans, val[u][p]);
//                collect(ans, val[v][p]);
//                u = stjump[u][p];
//                v = stjump[v][p];
//            }
//        }
//
//        collect(ans, val[stjump[u][0]][0]);
//        collect(ans, val[u][0]);
//        collect(ans, val[v][0]);
//    }
//
//    sort(ans.begin(), ans.end());
//    ans.erase(unique(ans.begin(), ans.end()), ans.end());
//
//    int k = min((int)ans.size(), a);
//    cout << k;
//    for (int i = 0; i < k; ++i)
//        cout << " " << ans[i];
//    cout << "\n";
//}
//
//void add(int u, int v) {
//    nxt[cnt] = head[u];
//    to[cnt] = v;
//    head[u] = cnt++;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> m >> q;
//
//    memset(val, 0, sizeof(val));
//
//    for (int i = 1; i < n; ++i) {
//        int u, v;
//        cin >> u >> v;
//        add(u, v); 
//        add(v, u);
//    }
//
//    for (int i = 1; i <= m; ++i) {
//        int c; 
//        cin >> c;
//        city[c].push_back(i);
//    }
//
//    for (int i = 1; i <= n; i++) {
//        if (!city[i].empty()) 
//            sort(city[i].begin(), city[i].end());
//    }
//
//    build(1, 0);
//
//    while (q--) {
//        int u, v, a;
//        cin >> u >> v >> a;
//        LCA(u, v, a);
//    }
//
//    return 0;
//}