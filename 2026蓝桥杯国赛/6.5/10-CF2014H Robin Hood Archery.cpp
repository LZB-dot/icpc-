//
////https://www.luogu.com.cn/problem/CF2014H
////https://codeforces.com/problemset/problem/2014/H
//
//
//
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<unordered_map>
//using namespace std;
//
//typedef long long ll;
//typedef unsigned long long ull;
//const int MAXN = 1e6 + 10;
//
//ull rnd[MAXN];
//
//ull get_rand() {
//    ull res = rand();
//    res = (res << 31) ^ rand();
//    res = (res << 31) ^ rand();
//    return res;
//}
//
//void solve() {
//    int n, q;
//    cin >> n >> q;
//
//    vector<int>a(n + 1);
//    for (int i = 1; i <= n; ++i)
//        cin >> a[i];
//
//    vector<ull> xorsum (n + 1, 0);
//    for (int i = 1; i <= n; ++i)
//        xorsum[i] = xorsum[i - 1] ^ rnd[a[i]];
//
//    for (int i = 1; i <= q; ++i) {
//        int l, r;
//        cin >> l >> r;
//        if ((xorsum[r] ^ xorsum[l - 1]) == 0)
//            cout << "YES\n";
//        else
//            cout << "NO\n";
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
//    srand(time(0));
//    for (int i = 0; i < MAXN; ++i)
//        rnd[i] = get_rand();
//    while (T--)
//        solve();
//
//    return 0;
//}