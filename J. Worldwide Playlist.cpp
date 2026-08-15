//#include <iostream>
//#include <vector>
//#include <unordered_map>
//#include <algorithm>
//
//using namespace std;
//
//typedef long long ll;
//int n, d;
//vector<int> a, b;
//unordered_map<int, int> posa, posb;
//ll total; 
//
//
//////计算u-v的跳跃次数
////inline ll cal(int u, int v) {
////    //第二个点在第一个点后面，直接计算
////    if (posa[v] > posa[u])
////        return posa[v] - posa[u];
////    //第一个点在第二个点前面，先走一圈再-中间差值
////    return n - (posa[u] - posa[v]);
////}
//
//inline ll cal(int u, int v) {
//    return (posa[v] - posa[u] + n) % n;
//}
//
////计算初始跳跃次数
//void init() {
//    total = 0;
//
//    total += cal(a[1], b[1]);
//    for (int i = 2; i <= n; ++i) 
//        total += cal(b[i - 1], b[i]);
//    
//}
//
//void solve() {
//    int n, d;
//    cin >> n >> d;
//
//    a.resize(n + 1);
//    b.resize(n + 1);
//
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//        posa[a[i]] = i;
//    }
//
//    for (int i = 1; i <= n; ++i) {
//        cin >> b[i];
//        posb[b[i]] = i;
//    }
//
//    init();
//    cout << total << "\n";
//
//    for (int i = 2; i <= d; ++i) {
//        int c, x, y;
//        cin >> c >> x >> y;
//
//        if (c == 1) {
//            //歌曲编号
//            int u = a[x], v = a[y];
//            
//            //计算删除的歌曲在b中位置及它邻居
//            auto del = [&](int t) {
//                int p = posb[t];
//                if (p == 1)
//                    total -= cal(a[1], b[1]);
//                if (p > 1) 
//                    total -= cal(b[p - 1], b[p]);
//                if (p < n) 
//                    total -= cal(b[p], b[p + 1]);
//             };
//
//            del(u);
//            del(v);
//
//            swap(posa[u], posa[v]);
//            swap(u, v);
//
//            auto add = [&](int t) {
//                int p = posb[t];
//                if (p == 1)
//                    total += cal(a[1], b[1]);
//                if (p > 1)
//                    total += cal(b[p - 1], b[p]);
//                if (p < n)
//                    total += cal(b[p], b[p + 1]);
//            };
//
//            add(u);
//            add(v);
//        }
//        else {
//            int u = b[x], v = b[y];
//
//            auto del = [&](int t) {
//                int p = posb[t];
//                if (p > 1)
//                    total -= cal(b[p - 1], b[p]);
//                if (p < n)
//                    total -= cal(b[p], b[p + 1]);
//                };
//
//            del(u);
//            del(v);
//
//            swap(posa[u], posa[v]);
//            swap(u, v);
//
//            auto add = [&](int t) {
//                int p = posb[t];
//                if (p == 1)
//                    total += cal(a[1], b[1]);
//                if (p > 1)
//                    total += cal(b[p - 1], b[p]);
//                if (p < n)
//                    total += cal(b[p], b[p + 1]);
//                };
//
//            add(u);
//            add(v);
//        }
//
//        cout << total << "\n";
//    }
//
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    solve();
//
//    return 0;
//}