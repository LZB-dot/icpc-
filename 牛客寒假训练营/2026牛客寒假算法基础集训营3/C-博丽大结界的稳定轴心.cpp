//#include<iostream>
//#include<vector>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//    vector<int> degree(n + 1, 0);
//
//    for (int i = 0; i < n - 1; ++i) {
//        int u, v;
//        cin >> u >> v;
//        degree[u]++;
//        degree[v]++;
//    }
//
//    for (int i = 1; i <= n; ++i) {
//        if (degree[i] > 3) {
//            cout << "0\n";
//            return 0;
//        }
//    }
//
//    int ans = 0;
//    for (int i = 1; i <= n; ++i) 
//        if (degree[i] <= 2) 
//            ++ans;
//        
//    
//
//    cout << ans << '\n';
//    return 0;
//}