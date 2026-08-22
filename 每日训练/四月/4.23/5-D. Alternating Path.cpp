//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <cstring>
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 2e5 + 10;
//const int MAXM = 4e5 + 10;
//
//int head[MAXN], to[MAXM], nxt[MAXM];
//int cnt;
//int color[MAXN];
//bool is;
//ll counts[2];
//
//void init(int n) {
//    cnt = 1;
//    for (int i = 0; i <= n; i++) {
//        head[i] = 0; 
//        color[i] = -1; 
//    }
//}
//
//void add(int u, int v) {
//    to[cnt] = v;
//    nxt[cnt] = head[u];
//    head[u] = cnt++;
//}
//
//void dfs(int u, int c) {
//    color[u] = c;
//    counts[c]++;
//
//    for (int i = head[u]; i; i = nxt[i]) {
//        int v = to[i];
//        if (color[v] == -1) 
//            dfs(v, 1 - c);
//        else if (color[v] == c) 
//            is = false; 
//    }
//}
//
//void solve() {
//    int n, m;
//
//    cin >> n >> m;
//
//    init(n); 
//
//    for (int i = 0; i < m; ++i) {
//        int u, v;
//        cin >> u >> v;
//        add(u, v);
//        add(v, u);
//    }
//
//    ll ans = 0;
//    for (int i = 1; i <= n; ++i) {
//        if (color[i] == -1) {
//            is = true;
//            counts[0] = 0; 
//            counts[1] = 0;
//
//            dfs(i, 0);
//
//            if (is) 
//                ans += max(counts[0], counts[1]);
//            
//        }
//    }
//    cout << ans << "\n";
//}
//
//int main() {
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