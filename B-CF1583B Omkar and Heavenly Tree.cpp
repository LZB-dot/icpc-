
////https://www.luogu.com.cn/problem/CF1583C

//#include <iostream>
//#include <vector>
//#include <unordered_map>
//#include <unordered_set>
//#include <cstring>
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 1e5 + 10;
//int head[MAXN], to[MAXN << 1], nxt[MAXN << 1];
//int cnt;
//
//int father[MAXN];
//
//void init(int n) {
//    cnt = 1;
//    memset(head, 0, sizeof(int) * (n + 5));
//
//    for (int i = 1; i <= n; ++i)
//        father[i] = i;
//}
//
//void add(int u, int v) {
//    nxt[cnt] = head[u];
//    to[cnt] = v;
//    head[u] = cnt++;
//}
//
//int find(int x) {
//    if (father[x] != x)
//        father[x] = find(father[x]);
//
//    return father[x];
//}
//
//bool unite(int u, int v) {
//    int fu = find(u);
//    int fv = find(v);
//
//    if (fu == fv)
//        return false;
//
//    if (fu != fv)
//        father[fu] = fv;
//    return true;
//}
//
//void solve() {
//    int n, m;
//    cin >> n >> m;
//
//    vector<bool>border(n+1);
//    for (int i = 0; i < m; ++i) {
//        int a, b, c;
//        cin >> a >> b >> c;
//
//        border[b] = 1;
//    }
//
//    int center = 0;
//    for(int i=1;i<=n;++i)
//        if (!border[i]) {
//            center = i;
//            break;
//        }
//    
//    for (int i = 1; i <= n; ++i) {
//        if (i != center)
//            cout << i << " " << center << "\n";
//    }
//    return;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--)
//        solve();
//    return 0;
//}