//#include<iostream>
//#include<vector>
//#include<set>
//#include<algorithm>
//
//using namespace std;
//
//typedef long long ll;
//typedef unsigned long long ull;
//
//const int MAXN = 2e5 + 10;
//int head[MAXN], to[MAXN << 1], nxt[MAXN << 1];
//int weight[MAXN];
//int cnt;
//
//void init() {
//    cnt = 1;
//    memset(head, 0, sizeof(head));
//}
//
//void add(int u, int v) {
//    nxt[cnt] = head[u];
//    to[cnt] = v;
//    head[u] = cnt++;
//}
//
//void solve() {
//    init();
//
//    int n, x;
//    cin >> n >> x;
//
//    for (int i = 1; i <= n; ++i)
//        cin >> weight[i];
//
//    for (int i = 1; i < n; ++i) {
//        int u, v;
//        cin >> u >> v;
//        add(u, v);
//        add(v, u);
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//
//    while (T--)
//        solve();
//
//    return 0;
//}