//#include<iostream>
//#include<vector>
//#include<cstring>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 5e3 + 10;
//
//int n, m, k;
//ll a[MAXN];          
//bool can[MAXN];     
//int b[MAXN];      
//vector<pair<int, int>> ans;
//
//bool check(int x, int y) {
//    if (a[x] % a[y] == k || a[y] % a[x] == k)
//        return false;
//    return true;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//
//    cin >> n >> m >> k;
//    for (int i = 1; i <= n; ++i)
//        cin >> a[i];  
//
//    for (int i = 1; i <= m; ++i) {
//        cin >> b[i];
//        can[b[i]] = true;
//    }
//
//
//    //把所有不会开船的人送过去
//    for (int i = 1; i <= n; ++i) {
//        if (can[i]) 
//            continue;  // 跳过船长
//
//        bool ok = false;
//        for (int j = 1; j <= m; ++j) {
//            int driver = b[j];
//            if (check(i, driver)) {
//                // 送过去
//                ans.push_back({ driver, i });
//                // 船长回来
//                ans.push_back({ driver, driver });
//                ok = true;
//                break;
//            }
//        }
//
//        // 没人能送 i → 无解
//        if (!ok) {
//            cout << "NO\n";
//            return 0;
//        }
//    }
//
//    if (m == 1) {
//        // 只有一个船长，直接过去
//        ans.push_back({ b[1], b[1] });
//    }
//    else {
//        // 找一对不冲突的船长 x,y
//        bool flag = 0;
//        int x, y;
//        for (int i = 1; i <= m; ++i) {
//            for (int j = i + 1; j <= m; ++j) {
//                int u = b[i];
//                int v = b[j];
//                if (check(u, v)) {
//                    x = u;
//                    y = v;
//                    flag = 1;
//                    break;
//                }
//            }
//            if (flag) break;
//        }
//
//        if (!flag) {
//            cout << "NO\n";
//            return 0;
//        }
//
//        // 用 x,y 摆渡其他所有船长
//        for (int i = 1; i <= m; ++i) {
//            int c = b[i];
//            if (c == x || c == y)
//                continue;
//
//            ans.push_back({ x, y });
//            ans.push_back({ x, x });
//            ans.push_back({ c, c });
//            ans.push_back({ y, y });
//        }
//
//        ans.push_back({ x, y });
//    }
//
//    cout << "YES\n";
//    cout << ans.size() << "\n";
//    for (auto& p : ans) 
//        cout << p.first << " " << p.second << "\n";
//    
//
//    return 0;
//}