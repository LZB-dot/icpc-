
////https://www.luogu.com.cn/problem/CF1076D

//#include <iostream>
//#include <vector>
//#include <unordered_map>
//#include <unordered_set>
//#include <cstring>
//#include <queue>
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 3e5 + 10;
//int head1[MAXN], to1[MAXN << 1], nxt1[MAXN << 1], weight1[MAXN << 1];
//int cnt1 = 1;
//
//int head2[MAXN], to2[MAXN], nxt2[MAXN], idx[MAXN];
//int cnt2 = 1;
//int n, m, k;
//
//int pre[MAXN];
//int fa[MAXN];
//
//vector<int> ans;
//
//void add1(int u, int v, int w) {
//    ++cnt1;
//    nxt1[cnt1] = head1[u];
//    to1[cnt1] = v;
//    weight1[cnt1] = w;
//    head1[u] = cnt1;
//}
//
//void add2(int u, int v, int w) {
//    ++cnt2;
//    nxt2[cnt2] = head2[u];
//    to2[cnt2] = v;
//    idx[cnt2] = w;
//    head2[u] = cnt2;
//}
//
//void dijstra() {
//    vector<ll> dist(n + 1, 1e18);
//    vector<bool> vis(n + 1, false);
//
//    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq;
//    dist[1] = 0;
//    pq.push({ 0, 1 });
//
//    while (!pq.empty()) {
//        auto it = pq.top();
//        pq.pop();
//
//        ll d = it.first;
//        int u = it.second;
//
//        if (vis[u])
//            continue;
//        vis[u] = 1;
//
//        for (int i = head1[u]; i; i = nxt1[i]) {
//            int v = to1[i];
//            int w = weight1[i];
//
//            if (dist[v] > dist[u] + w) {
//                dist[v] = dist[u] + w;
//
//                pre[v] = i; 
//                fa[v] = u;  
//                pq.push({ dist[v], v });
//            }
//        }
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> m >> k;
//
//    for (int i = 1; i <= m; ++i) {
//        int u, v, w;
//        cin >> u >> v >> w;
//        //第一条双向边是2和3，除以2就是边编号
//        add1(u, v, w);
//        add1(v, u, w);
//    }
//
//    dijstra();
//
//    for (int i = 2; i <= n; ++i) {
//        if (fa[i] != 0) {
//            int id = pre[i] / 2;
//            add2(fa[i], i, id);
//        }
//    }
//
//    queue<int> q;
//    q.push(1);
//
//    while (!q.empty()) {
//        if (ans.size() >= k) 
//            break;
//
//        int u = q.front();
//        q.pop();
//
//        for (int i = head2[u]; i; i = nxt2[i]) {
//            int v = to2[i];
//            int id = idx[i];
//
//            if (ans.size() < k) {
//                ans.push_back(id);
//                q.push(v);
//            }
//            else 
//                break;
//            
//        }
//    }
//
//    cout << ans.size() << "\n";
//    for (int i = 0; i < ans.size(); ++i)
//        cout << ans[i] << " ";
//
//    cout << "\n";
//
//    return 0;
//}