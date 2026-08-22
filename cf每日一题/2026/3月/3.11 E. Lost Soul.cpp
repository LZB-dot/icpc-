//#include<iostream>
//#include<vector>
//#include<unordered_map>
//using namespace std;
//
//void solve() {
//    int n;
//    cin >> n;
//    vector<int>a(n + 1), b(n + 1);
//    for (int i = 1; i <= n; ++i)
//        cin >> a[i];
//    for (int j = 1; j <= n; ++j)
//        cin >> b[j];
//
//    //v在a中的位置, v在b中的位置
//    unordered_map<int, pair<int, int>>mp;
//    int ans = 0;
//    bool found = false;
//
//    for (int i = n; i > 0 && !found; --i) {
//
//        if (a[i] == b[i]) {
//            ans = i;
//            found = true;
//            break;
//        }
//
//
//        int v = a[i];
//        if (mp.count(v)) {
//            
//            if (mp[v].first != -1) {
//                ans = i;
//                found = true;
//                break;
//            }
//           
//            if (mp[v].second != -1 && mp[v].second - i > 1) {
//                ans = i;
//                found = true;
//                break;
//            }
//        }
//        else {
//            mp[v] = { i, -1 }; 
//        }
//
//
//        v = b[i];
//        if (mp.count(v)) {
//
//            if (mp[v].second != -1) {
//                ans = i;
//                found = true;
//                break;
//            }
//
//            if (mp[v].first != -1 && mp[v].first - i > 1) {
//                ans = i;
//                found = true;
//                break;
//            }
//        }
//        else {
//            mp[v] = { -1, i };
//        }
//    }
//
//    cout << ans << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--)
//        solve();
//
//    return 0;
//}