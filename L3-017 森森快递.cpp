//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<climits>
//
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 1e5 + 10; 
//const ll INF = LLONG_MAX;
//
//int n, q;
//ll a[MAXN]; 
//ll mi[MAXN << 2], add[MAXN << 2]; 
//
//void up(int i) {
//    mi[i] = min(mi[i << 1], mi[i << 1 | 1]);
//}
//
//void lazy(int i, ll v) {
//    mi[i] += v;
//    add[i] += v;
//}
//
//void down(int i) {
//    if (add[i]) {
//        lazy(i << 1, add[i]);
//        lazy(i << 1 | 1, add[i]);
//        add[i] = 0;
//    }
//}
//
//void build(int l, int r, int i) {
//    add[i] = 0;
//    if (l == r) {
//        mi[i] = a[l];
//        return;
//    }
//    int mid = l + ((r - l) >> 1);
//    build(l, mid, i << 1);
//    build(mid + 1, r, i << 1 | 1);
//    up(i);
//}
//
//void Update(int jobl, int jobr, ll jobv, int l, int r, int i) {
//    if (jobl <= l && r <= jobr) 
//        lazy(i, jobv);
//    else {
//        down(i);
//        int mid = l + ((r - l) >> 1);
//        if (jobl <= mid)
//            Update(jobl, jobr, jobv, l, mid, i << 1);
//        if (jobr > mid)
//            Update(jobl, jobr, jobv, mid + 1, r, i << 1 | 1);
//        up(i);
//    }
//}
//
//ll query(int jobl, int jobr, int l, int r, int i) {
//    if (jobl <= l && r <= jobr) return mi[i];
//
//    down(i); 
//    int mid = l + ((r - l) >> 1);
//    ll ans = INF;
//    if (jobl <= mid)
//        ans = min(ans, query(jobl, jobr, l, mid, i << 1));
//    if (jobr > mid)
//        ans = min(ans, query(jobl, jobr, mid + 1, r, i << 1 | 1));
//    return ans;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> q;
//
//    for (int i = 0; i < n - 1; ++i) 
//        cin >> a[i]; 
//
//    // 建树维护道路区间 [0, n-2]
//    build(0, n - 2, 1);
//
//    vector<pair<int, int>> grid(q);
//    for (int i = 0; i < q; ++i) {
//        int s, e;
//        cin >> s >> e;
//        if (s > e) 
//            swap(s, e);
//        grid[i] = { s, e - 1 };
//    }
//
//    // 贪心排序
//    sort(grid.begin(), grid.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
//        if (a.second == b.second) return a.first > b.first;
//        return a.second < b.second;
//        });
//
//    ll ans = 0;
//    for (int i = 0; i < q; ++i) {
//        int u = grid[i].first;
//        int v = grid[i].second;
//
//        ll cur = query(u, v, 0, n - 2, 1);
//        if (cur > 0) {
//            ans += cur;
//            Update(u, v, -cur, 0, n - 2, 1);
//        }
//    }
//
//    cout << ans << endl;
//
//    return 0;
//}