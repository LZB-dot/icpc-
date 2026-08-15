//#include <iostream>
//#include <vector>
//#include <unordered_map>
//#include <algorithm>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    int n;
//    cin >> n;
//
//    vector<int> a(n + 1);
//    int mx = -1;
//    unordered_map<int, int> mp;
//
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//        mx = max(mx, a[i]);
//        mp[a[i]]++;
//    }
//
//    int dis = mp.size();
//
//    if (dis == n) {
//        for (int i = 0; i < n; i++) {
//            if (mp[i] == 0) {
//                cout << "-1\n";
//                return;
//            }
//        }
//        for (int i = 1; i <= n; ++i)
//            cout << a[i] << " ";
//        cout << '\n';
//        return;
//    }
//
//    if (mp[mx] <= 1) {
//        cout << "-1\n";
//        return;
//    }
//
//
//    for (int i = mx - 1; i >= 0; --i) {
//        if (mp[i] > 1) {
//            cout << "-1\n";
//            return;
//        }
//    }
//
//    vector<int> b(n + 1, -1);
//    vector<int>vis(n);
//
//    for (int i = 1; i <= n; ++i) {
//        if (a[i] != mx) {
//            b[i] = a[i];
//            vis[a[i]] = 2;
//        }
//    }
//
//    int cur = 0;
//    for (int i = 1; i <= n; ++i) {
//        if (b[i] != -1)
//            continue;
//
//        while (cur < mx && vis[cur] == 2) 
//            cur++;
//    
//
//        if (cur != mx) {
//            b[i] = cur;
//            vis[cur]++;
//        }
//        else
//            b[i] = mx + 1;
//    }
//
//    while (cur < mx && vis[cur] == 2)
//        ++cur;
//
//    if (cur != mx) {
//        cout << "-1\n";
//        return;
//    }
//    
//
//    for (int i = 1; i <= n; ++i)
//        cout << b[i] << " ";
//    cout << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//
//    while (T--)
//        solve();
//
//    return 0;
//}