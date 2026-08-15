//#include<iostream>
//#include<algorithm>
//using namespace std;
//
//const int MAXN = 1e6 + 10;
//int n;
//int w[MAXN], l[MAXN], r[MAXN];
//int ans = 1;  // 最少1个节点
//
//struct Info {
//    bool is;   // 是否对称
//    int sz;    // 子树大小
//};
//
//bool check(int a, int b) {
//    if (a == -1 && b == -1)
//        return true;
//    if (a == -1 || b == -1)
//        return false;
//    if (w[a] != w[b])
//        return false;
//    return check(l[a], r[b]) && check(r[a], l[b]);
//}
//
//Info dfs(int u) {
//    Info res;
//
//    if (u == -1) {
//        res.is = true;
//        res.sz = 0;
//        return res;
//    }
//
//    Info left_ = dfs(l[u]);
//    Info right_ = dfs(r[u]);
//
//    res.is = check(l[u], r[u]);
//    res.sz = left_.sz + right_.sz + 1;
//
//    if (res.is)
//        ans = max(ans, res.sz);
//
//    return res;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n;
//    for (int i = 1; i <= n; ++i)
//        cin >> w[i];
//    for (int i = 1; i <= n; ++i)
//        cin >> l[i] >> r[i];
//
//    dfs(1);
//    cout << ans << "\n";
//
//    return 0;
//}