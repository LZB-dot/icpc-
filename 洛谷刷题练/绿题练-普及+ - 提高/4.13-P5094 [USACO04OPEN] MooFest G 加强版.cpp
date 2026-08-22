//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//const int MOD = 998244353;
//const int MAXN = 5e4 + 10;
//
//ll sum[MAXN], cnt[MAXN];
//int n;
//
//inline int lowbit(int i) {
//    return i & -i;
//}
//
//inline void add(int i, ll tree[], int v) {
//    while (i < MAXN) {
//        tree[i] = (tree[i] + v) % MOD;
//        i += lowbit(i);
//    }
//}
//
//inline ll getSum(int i, ll tree[]) {
//    ll ans = 0;
//    while (i > 0) {
//        ans = (ans + tree[i]) % MOD;
//        i -= lowbit(i);
//    }
//    return ans;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    if (!(cin >> n)) return 0;
//
//    vector<pair<int, int>> milk(n + 1);
//
//    for (int i = 1; i <= n; ++i) {
//        int v, x;
//        cin >> v >> x;
//        milk[i] = { v, x };
//    }
//
//    sort(milk.begin() + 1, milk.end());
//
//    ll ans = 0;
//    ll counts = 0, total = 0;
//
//    for (int i = 1; i <= n; ++i) {
//        ll v = milk[i].first;
//        ll x = milk[i].second;
//
//        int pos = x + 1;
//
//        ll cl = getSum(pos, cnt);
//        ll sl = getSum(pos, sum);
//
//        ll cr = (counts - cl + MOD) % MOD;
//        ll sr = (total - sl + MOD) % MOD;
//
//        ll dl = (cl * x % MOD - sl + MOD) % MOD;
//        ll dr = (sr - cr * x % MOD + MOD) % MOD;
//
//        ll dist = (dl + dr) % MOD;
//
//        ans = (ans + dist * v % MOD) % MOD;
//
//        add(pos, cnt, 1);
//        add(pos, sum, x);
//        counts = (counts + 1) % MOD;
//        total = (total + x) % MOD;
//    }
//
//    cout << ans << "\n";
//
//    return 0;
//}