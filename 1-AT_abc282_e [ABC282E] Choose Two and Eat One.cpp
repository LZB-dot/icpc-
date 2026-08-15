//#include<iostream>
//#include<vector>
//#include<queue>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 510;
//const int MAXM = MAXN * MAXN;
//
//int head[MAXN], to[MAXM], nxt[MAXM], weight[MAXM];
//int cnt = 1; 
//
//void add(int u, int v, int w) {
//    nxt[cnt] = head[u];
//    to[cnt] = v;
//    weight[cnt] = w;
//    head[u] = cnt++;
//}
//
//ll qpow(ll x, ll y, ll m) {
//    x %= m;
//    ll res = 1;
//    while (y) {
//        if (y & 1)
//            res = res * x % m;
//        x = x * x % m;
//        y >>= 1;
//    }
//    return res;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    ll m; 
//    cin >> n >> m;
//
//    vector<ll> a(n + 1); 
//    for (int i = 1; i <= n; ++i)
//        cin >> a[i];
//
//    for (int i = 1; i <= n; ++i) {
//        for (int j = i + 1; j <= n; ++j) {
//            ll w = (qpow(a[i], a[j], m) + qpow(a[j], a[i], m)) % m;
//            add(i, j, (int)w);
//            add(j, i, (int)w);
//        }
//    }
//
//    priority_queue<pair<int, int>> heap;
//    vector<bool> vis(n + 1, false);
//    vector<int> dist(n + 1, -1);
//
//    dist[1] = 0;
//    heap.push({ 0, 1 });
//
//    ll ans = 0;
//    int sum = 0;
//
//    while (!heap.empty() && sum < n) {
//        auto i = heap.top();
//        heap.pop();
//
//        int d = i.first;
//        int u = i.second;
//
//        if (vis[u])
//            continue;
//
//        vis[u] = true;
//        ans += d;
//        sum++;
//
//        for (int j = head[u]; j; j = nxt[j]) {
//            int v = to[j];
//            int w = weight[j];
//
//            if (!vis[v] && dist[v] < w) {
//                dist[v] = w;
//                heap.push({ w, v });
//            }
//        }
//    }
//
//    cout << ans << "\n";
//
//    return 0;
//}