//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <cstring>
//
//using namespace std;
//
//const int MAXN = 200005;
//typedef long long ll;
//
//int head[MAXN], to[MAXN], nxt[MAXN];
//int cnt;
//ll total;
//
//void add(int u, int v) {
//    to[cnt] = v;
//    nxt[cnt] = head[u];
//    head[u] = cnt++;
//}
//
//int dfs(int u) {
//    int mx = 0;
//    vector<int> son;
//
//    for (int i = head[u]; i != -1; i = nxt[i]) {
//        int v = to[i];
//        int h = dfs(v) + 1;
//        son.push_back(h);
//    }
//
//    if (son.empty())
//        return 0;
//
//    sort(son.rbegin(), son.rend());
//
//    mx = son[0];
//
//    if (son.size() >= 2) 
//        total += son[1];
//
//    return mx;
//}
//
//void solve() {
//    int n;
//    cin >> n;
//
//    memset(head, -1, sizeof(int) * (n + 1));
//    cnt = 0;
//    total = n;
//
//    for (int i = 2; i <= n; ++i) {
//        int p;
//        cin >> p;
//        add(p, i);
//    }
//
//    dfs(1);
//
//    cout << total << "\n";
//}
//
//int main() {
//    ios_base::sync_with_stdio(false);
//    cin.tie(NULL);
//
//    int T;
//    cin >> T;
//    while (T--)
//        solve();
//
//    return 0;
//}