//#include <iostream>
//#include <cstdio>
//#include <vector>
//#include <algorithm>
//#include <cstring>
//using namespace std;
//
//struct Family {
//    int id = 0;
//    int peo = 0;
//    double c = 0.0;
//    double s = 0.0;
//};
//
//const int MAXN = 10010;
//int fa[MAXN];
//bool vis[MAXN];
//long long cnt[MAXN], sum[MAXN];
//
//bool cmp(Family x, Family y) {
//    if (x.s != y.s)
//        return x.s > y.s;
//    return x.id < y.id;
//}
//
//void init() {
//    for (int i = 0; i < MAXN; ++i)
//        fa[i] = i;
//}
//
//int find(int x) {
//    if (fa[x] != x)
//        fa[x] = find(fa[x]);
//    return fa[x];
//}
//
//void unite(int x, int y) {
//    int fx = find(x);
//    int fy = find(y);
//    if (fx < fy)
//        fa[fy] = fx;
//    else
//        fa[fx] = fy;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//    init();
//    memset(vis, 0, sizeof(vis));
//    memset(cnt, 0, sizeof(cnt));
//    memset(sum, 0, sizeof(sum));
//
//    int n;
//    cin >> n;
//    for (int i = 0; i < n; ++i) {
//        int id, f, m, k, c, a;
//        cin >> id >> f >> m >> k;
//        vis[id] = 1;
//        if (f != -1) {
//            vis[f] = 1;
//            unite(id, f);
//        }
//        if (m != -1) {
//            vis[m] = 1;
//            unite(id, m);
//        }
//        for (int j = 0; j < k; ++j) {
//            int x;
//            cin >> x;
//            vis[x] = 1;
//            unite(id, x);
//        }
//        cin >> c >> a;
//        cnt[id] = c;
//        sum[id] = a;
//    }
//
//    Family cur[MAXN];
//    for (int i = 0; i < MAXN; ++i) {
//        if (vis[i]) {
//            int root = find(i);
//            cur[root].id = root;
//            cur[root].peo++;
//            cur[root].c += cnt[i];
//            cur[root].s += sum[i];
//        }
//    }
//
//    vector<Family> ans;
//    for (int i = 0; i < MAXN; ++i) {
//        if (vis[i] && find(i) == i) {
//            cur[i].c /= cur[i].peo;
//            cur[i].s /= cur[i].peo;
//            ans.push_back(cur[i]);
//        }
//    }
//
//    sort(ans.begin(), ans.end(), cmp);
//    cout << ans.size() << endl;
//    for (auto& fam : ans)
//        printf("%04d %d %.3lf %.3lf\n", fam.id, fam.peo, fam.c, fam.s);
//
//    return 0;
//}