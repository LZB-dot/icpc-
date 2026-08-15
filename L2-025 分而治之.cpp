//
//
//#include <iostream>
//#include <vector>
//#include <unordered_set>
//using namespace std;
//
//const int MAXN = 1e4 + 10;
//vector<pair<int, int>>edges;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, m;
//    cin >> n >> m;
//    edges.resize(m);
//    for (int i = 0; i < m; ++i)
//        cin >> edges[i].first >> edges[i].second;
//
//    int k;
//    cin >> k;
//    while (k--) {
//        int t;
//        cin >> t;
//        vector<bool>des(n + 1);
//        for (int i = 0; i < t; ++i) {
//            int x;
//            cin >> x;
//            des[x] = 1;
//        }
//
//        bool f = false;
//        for (auto& edge : edges) {
//            if (!des[edge.first] && !des[edge.second]) {
//                f = 1;
//                break;
//            }
//        }
//
//        if (f)
//            cout << "NO\n";
//        else
//            cout << "YES\n";
//    }
//    
//
//    return 0;
//}