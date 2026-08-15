//#include<iostream>
//#include<string>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 2e5 + 10;
//
//int n, q;
//string s;
//int update[MAXN << 2];
//ll sum = 0;
//
//void down(int i) {
//
//    if (update[i]) {
//        update[i << 1] ^= 1;
//        update[i << 1 | 1] ^= 1;
//
//        update[i] = 0;
//    }
//}
//
//void rever(int i, int jobl, int jobr, int l, int r) {
//    if (jobl <= l && r <= jobr) {
//        update[i] ^= 1;
//        return;
//    }
//
//    down(i);
//
//    int mid = l + (r - l >> 1);
//    if (jobl <= mid)
//        rever(i << 1, jobl, jobr, l, mid);
//
//    if (jobr > mid)
//        rever(i << 1 | 1, jobl, jobr, mid + 1, r);
//}
//
//int query(int i, int p, int l, int r) {
//    if (l == r) {
//        int x = s[p] - '0';
//
//        if (!update[i])
//            return x;
//
//        return x ^ 1;
//    }
//
//    down(i);
//
//    int mid = l + (r - l >> 1);
//    if (p <= mid)
//        return query(i << 1, p, l, mid);
//
//    return query(i << 1 | 1, p, mid + 1, r);
//}
//
//int cal(int i) {
//    int x = query(1, i, 0, n - 1);
//    int j = (i + 1) % n;
//    int y = query(1, j, 0, n - 1);
//
//    return x != y;
//}
//
//void work(int a, int b) {
//    int p1 = (a - 1 + n) % n;
//    int p2 = b;
//
//    sum -= cal(p1);
//    sum -= cal(p2);
//
//    rever(1, a, b, 0, n - 1);
//
//    sum += cal(p1);
//    sum += cal(p2);
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> q >> s;
//
//    for (int i = 0; i < n; i++)
//        sum += cal(i);
//
//    while (q--) {
//        int l, r;
//        cin >> l >> r;
//        if (l <= r)
//            work(l, r);
//        else {
//            work(l, n - 1);
//            work(0, r);
//        }
//        cout << sum << "\n";
//    }
//
//    return 0;
//}