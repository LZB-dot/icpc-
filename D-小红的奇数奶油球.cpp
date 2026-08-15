//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cstring>
//using namespace std;
//
//const int N = 2e5 + 10;
//int to[N << 1], nxt[N << 1], head[N]; 
//int cnt;
//
//int n, ans;
//int root[N]; 
//
//void init() {
//    cnt = 0;
//    ans = 0;
//    memset(head, -1, sizeof(head));
//    memset(root, 0, sizeof(root));
//}
//
//void add(int u, int v) {
//    to[cnt] = v;          
//    nxt[cnt] = head[u];   
//    head[u] = cnt++;  
//}
//
//
//void dfs(int u, int father) {
//    root[u] = 1;            
//    bool odd = true;  
//    int sum = 0;   
//
//
//    for (int i = head[u]; i != -1; i = nxt[i]) {
//        int v = to[i];
//        if (v == father)
//            continue;
//
//        dfs(v, u);
//        root[u] += root[v];      
//        sum += root[v]; 
//        if (root[v] % 2 == 0)
//            odd = false;
//    }
//
//    int p = n - 1 - sum;
//
//    if (odd) {
//        if (p == 0 || p % 2 == 1) {
//            ans++;
//        }
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    cout.tie(nullptr);
//
//    int T;
//    cin >> T;
//
//    while (T--) {
//        cin >> n;
//        init();
//
//        for (int i = 0; i < n - 1; ++i) {
//            int u, v;
//            cin >> u >> v;
//            add(u, v);
//            add(v, u);
//        }
//
//        if (n == 1) {
//            cout << 1 << endl;
//            continue;
//        }
//
//        dfs(1, -1);
//        cout << ans << endl;
//    }
//
//    return 0;
//}