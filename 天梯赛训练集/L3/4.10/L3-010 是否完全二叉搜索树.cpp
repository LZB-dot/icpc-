//
//
//#include <iostream>
//#include <vector>
//#include <queue>
//#include <algorithm>
//using namespace std;
//
//const int MAXN = 1005;
//
//int val[MAXN];//编号的值
//int lson[MAXN];
//int rson[MAXN];
//int cnt;//节点编号
//
//int node(int x) {
//    cnt++;
//    val[cnt] = x;
//    lson[cnt] = rson[cnt] = 0;
//    return cnt;
//}
//
//void insert(int& root, int x) {
//    //根节点啥都没有，新建节点
//    if (root == 0) {
//        root = node(x);
//        return;
//    }
//    //走到孩子节点
//    if (x > val[root])
//        insert(lson[root], x);
//    else
//        insert(rson[root], x);
//
//}
//
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//    int root = 0;
//    cnt = 0;
//
//    for (int i = 0; i < n; ++i) {
//        int x;
//        cin >> x;
//        insert(root, x);
//    }
//
//    //编号，id
//    queue<pair<int, int>>q;
//    vector<int>ans;
//    q.push({ root,1 });
//
//    int mx = 0;
//    while (!q.empty()) {
//        auto it = q.front();
//        q.pop();
//
//        int u = it.first;
//        int id = it.second;
//
//        ans.push_back(val[u]);
//
//        mx = max(mx, id);
//
//        if (lson[u] != 0)
//            q.push({ lson[u],id << 1 });
//        if (rson[u] != 0)
//            q.push({ rson[u],id << 1 | 1 });
//
//    }
//
//    for (int i = 0; i < ans.size(); ++i) {
//        if (i > 0)
//            cout << " ";
//        cout << ans[i];
//    }
//    cout << "\n";
//
//    if (mx == n)
//        cout << "YES\n";
//    else
//        cout << "NO\n";
//    return 0;
//}