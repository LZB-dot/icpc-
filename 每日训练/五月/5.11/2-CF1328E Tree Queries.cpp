//#include<iostream>
//#include<vector>
//#include<string>
//#include<algorithm>
//
//using namespace std;
//
//const int MAXN = 2e5 + 10;
//
//int head[MAXN], to[MAXN << 1], nxt[MAXN << 1];
//int cnt = 1;
//
//int depth[MAXN],fa[MAXN], in[MAXN], out[MAXN];
//int dfn = 1;
//
//
//void dfs(int u, int father) {
//    fa[u] = father;
//    depth[u] = depth[father] + 1;
//    in[u] = dfn++;
//
//    for (int i = head[u]; i; i = nxt[i]) {
//        int v = to[i];
//        if (v != father)
//            dfs(v, u);
//    }
//
//    out[u] = dfn;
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
//    int n, m;
//    cin >> n >> m;
//
//    for (int i = 1; i < n; ++i) {
//        int u, v;
//        cin >> u >> v;
//        add(u, v);
//        add(v, u);
//    }
//    
//    dfs(1, 0);
//
//    while (m--) {
//        int k;
//        cin >> k;
//        vector<int>p;
//        for (int i = 0; i < k; ++i) {
//            int x;
//            cin >> x;
//            if (x == 1)
//                p.push_back(x);
//            else
//                p.push_back(fa[x]);
//        }
//
//        int tar = 0;
//        for (int i : p) {
//            if (depth[i] > depth[tar])
//                tar = i;
//        }
//
//        bool f = true;
//        for (int x : p) {
//            if (in[x] > in[tar] || out[x] < out[tar]) {
//                f = false;
//                break;
//            }
//        }
//
//        if (f)
//            cout << "YES\n";
//        else
//            cout << "NO\n";
//    }
//
//    return 0;
//}