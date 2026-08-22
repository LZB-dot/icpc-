//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <cmath>     
//#include <cstdio>  
//#include <unordered_set>
//#include <queue>
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 100005; 
//
//int main() {
//
//    int n;
//    double Z, r;
//
//    cin >> n >> Z >> r;
//    vector<vector<int>>adj(n);
//    vector<int>is(n, -1);
//
//    for (int i = 0; i < n; ++i) {
//        int k;
//        cin >> k;
//        int t;
//        if (k == 0) {
//            cin >> t;
//            is[i] = t;
//            continue;
//        }
//        adj[i].resize(k);
//        for (int j = 0; j < k; ++j)
//            cin >> adj[i][j];
//    }
//
//    double minus = (100.0 - r) / 100;
//
//    double sum = 0;
//    queue<pair<int,double>>q;
//    q.push({ 0,Z });
//    while (!q.empty()) {
//        auto it = q.front();
//        q.pop();
//
//        int u = it.first;
//        double cur = it.second;
//
//        if (is[u] != -1) 
//            sum += cur * is[u];
//        else {
//            for (int i = 0; i < adj[u].size(); ++i) {
//                int pos = adj[u][i];
//                q.push({ pos,cur * minus });
//            }
//        }
//        
//    }
//
//    cout << (ll)sum << "\n";
//    return 0;
//}