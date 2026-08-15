//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <climits>
//#include <queue>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    int n;
//    cin >> n;
//
//    vector<int>a(n + 1);
//    priority_queue<pair<int, int>>pq;
//
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//        if(a[i]>0)
//            pq.push({ a[i],i });
//    }
//
//    vector<pair<int, int>>ans;
//    while (pq.size() > 1) {
//        auto u = pq.top();
//        pq.pop();
//
//        auto v = pq.top();
//        pq.pop();
//
//        int sx = u.first, x = u.second;
//        int sy = v.first, y = v.second;
//
//        ans.push_back({ x,y });
//
//        if (--sx > 0)
//            pq.push({ sx,x });
//        if (--sy > 0)
//            pq.push({ sy,y });
//    }
//
//    cout << ans.size() << "\n";
//    for (auto it : ans)
//        cout << it.first << " " << it.second << "\n";
//    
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
//    return 0;
//}