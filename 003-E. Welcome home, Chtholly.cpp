
// // 线段树超时，可能每次都需要下发到叶子节点

//#include<iostream>
//#include<queue>
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 1e5 + 10;
//int a[MAXN];
//int mx[MAXN << 2], mi[MAXN << 2];
//int add[MAXN << 2];   
//int n, m;
//
//void up(int i) {
//    mx[i] = max(mx[i << 1], mx[i << 1 | 1]);
//    mi[i] = min(mi[i << 1], mi[i << 1 | 1]);
//}
//
//void lazy(int i, int v) {
//    add[i] += v;
//    mx[i] += v;
//    mi[i] += v;
//}
//
//void down(int i) {
//    if (add[i] != 0) {
//        lazy(i << 1, add[i]);
//        lazy(i << 1 | 1, add[i]);
//        add[i] = 0;
//    }
//}
//
//void build(int l, int r, int i) {
//    if (l == r)
//        mi[i] = mx[i] = a[l];
//    else {
//        int mid = l + ((r - l) >> 1);
//        build(l, mid, i << 1);
//        build(mid + 1, r, i << 1 | 1);
//        up(i);
//    }
//    add[i] = 0;
//}
//
//void setX(int jobl, int jobr, int x, int l, int r, int i) {
//    if (mx[i] <= x)
//        return;
//
//    if (jobl <= l && r <= jobr && mi[i] > x) {
//        lazy(i, -x);
//        return;
//    }
//
//    if (l == r) {
//        mx[i] -= x;
//        mi[i] -= x;
//        return;
//    }
//
//    int mid = l + ((r - l) >> 1);
//    down(i);
//
//    if (jobl <= mid)
//        setX(jobl, jobr, x, l, mid, i << 1);
//    if (jobr > mid)
//        setX(jobl, jobr, x, mid + 1, r, i << 1 | 1);
//
//    up(i);
//}
//
//int query(int jobl, int jobr, int x, int l, int r, int i) {
//    if (mx[i] < x || mi[i]>x)
//        return 0;
//
//    if (l == r)
//        return mx[i] == x;
//
//    int mid = l + ((r - l) >> 1);
//    down(i);
//
//    int ans = 0;
//    if (jobl <= mid)
//        ans += query(jobl, jobr, x, l, mid, i << 1);
//    if (jobr > mid)
//        ans += query(jobl, jobr, x, mid + 1, r, i << 1 | 1);
//
//    return ans;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//
//    cin >> n >> m;
//
//    for (int i = 1; i <= n; ++i)
//        cin >> a[i];
//
//    build(1, n, 1);
//
//    int op, l, r, x;
//    while (m--) {
//        cin >> op >> l >> r >> x;
//        if (op == 1)
//            setX(l, r, x, 1, n, 1); 
//        else
//            cout << query(l, r, x, 1, n, 1) << "\n";
//    }
//
//    return 0;
//}

