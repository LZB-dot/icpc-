//#include <iostream>
//#include <vector>
//#include <unordered_set>
//#include <map>
//#include <algorithm>
//#include <stack>
//#include <queue>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, m;
//    cin >> n >> m;
//
//    vector<vector<int>>adj(n+1);
//
//    for (int i = 1; i <= n; ++i) {
//        int k;
//        cin >> k;
//
//        if (k == 0)
//            continue;
//
//        adj[i].resize(k);
//
//        for (int j = 0; j < k; ++j)
//            cin >> adj[i][j];
//    }
//
//    vector<int>preserve(n + 1, -1);
//    int cur = 1;
//    for (int i = 0; i < m; ++i) {
//        int op;
//        cin >> op;
//        int j;
//        cin >> j;
//        if (op == 0)
//            cur = adj[cur][j - 1];
//        else if (op == 1) {
//            preserve[j] = cur;
//            cout << cur << "\n";
//        }
//        else
//            cur = preserve[j];
//    }
//
//
//    cout << cur << "\n";
//    return 0;
//}