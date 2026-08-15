////#include<iostream>
////#include<vector>
////#include<algorithm>
////using namespace std;
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////
////    int l, w;
////    cin >> l >> w;
////
////    int n;
////    cin >> n;
////
////    vector<int>x(n + 2), y(n + 2);
////
////    for (int i = 0; i < n; ++i)
////        cin >> x[i] >> y[i];
////
////    x[n] = 0, x[n + 1] = l;
////    y[n] = 0, y[n + 1] = w;
////
////    vector<int> tmpy, tmpx;
////    for (int i = 0; i <= n + 1; ++i) {
////        tmpy.push_back(i);
////        tmpx.push_back(i);
////    }
////
////    sort(tmpy.begin(), tmpy.end(), [&](int a, int b){ 
////        return y[a] < y[b]; 
////        });
////    tmpy.erase(unique(tmpy.begin(), tmpy.end(), [&](int a, int b) { 
////            return y[a] == y[b];
////        }), tmpy.end());
////
////    sort(tmpx.begin(), tmpx.end(), [&](int a, int b) { 
////        return x[a] < x[b]; 
////        });
////
////    int ans = 0;
////    int m = tmpy.size();
////    for (int i = 0; i < m; ++i) {
////        for (int j = i + 1; j < m; ++j) {
////            int h = y[tmpy[j]] - y[tmpy[i]];
////
////            int pre = 0; 
////            for (int k = 0; k <= n + 1; ++k) {
////                int idx = tmpx[k];
////                if (y[idx] > y[tmpy[i]] && y[idx] < y[tmpy[j]]) {
////                    ans = max(ans, (x[idx] - pre) * h);
////                    pre = x[idx];
////                }
////            }
////        }
////    }
////    cout << ans << "\n";
////
////    return 0;
////}
//
//
//
//#include <iostream>
//#include <vector>
//#include <algorithm>
//
//using namespace std;
//
//struct Point {
//    int x, y;
//};
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int L, W, n;
//    cin >> L >> W >> n;
//
//    vector<Point> p(n);
//    for (int i = 0; i < n; ++i)
//        cin >> p[i].x >> p[i].y;
//
//    p.push_back({ 0, 0 });
//    p.push_back({ 0, W });
//    p.push_back({ L, 0 });
//    p.push_back({ L, W });
//
//    int ans = 0;
//
//    //正向扫描：以 p[i] 为左边界
//    sort(p.begin(), p.end(), [](const Point& a, const Point& b) {
//        if (a.x != b.x) return a.x < b.x;
//        return a.y < b.y;
//        });
//
//    int m = p.size();
//    for (int i = 0; i < m; ++i) {
//        int up = W, down = 0;
//        for (int j = i + 1; j < m; ++j) {
//            // 计算当前点 j 作为右边界时的矩形
//            ans = max(ans, (p[j].x - p[i].x) * (up - down));
//
//            // 更新上下边界限制
//            if (p[j].y > p[i].y) 
//                up = min(up, p[j].y);
//            else if (p[j].y < p[i].y) 
//                down = max(down, p[j].y);
//            else { // 碰到 y 相同的点，横向延伸彻底被切断
//                up = down;
//                break;
//            }
//        }
//        // 矩形从 p[i].x 延伸到最右侧边界 L
//        ans = max(ans, (L - p[i].x) * (up - down));
//    }
//
//    //反向扫描
//    for (int i = m - 1; i >= 0; --i) {
//        int up = W, down = 0;
//        for (int j = i - 1; j >= 0; --j) {
//            // 计算点 j 作为左边界时的矩形
//            ans = max(ans, (p[i].x - p[j].x) * (up - down));
//
//            if (p[j].y > p[i].y) 
//                up = min(up, p[j].y);
//            else if (p[j].y < p[i].y) 
//                down = max(down, p[j].y);
//            else {
//                up = down;
//                break;
//            }
//        }
//        // 矩形从 p[i].x 延伸到最左侧边界 0
//        ans = max(ans, (p[i].x - 0) * (up - down));
//    }
//
//    //处理全宽度的水平矩形
//    sort(p.begin(), p.end(), [](const Point& a, const Point& b) {
//        return a.y < b.y;
//        });
//    for (int i = 0; i < m - 1; ++i) 
//        ans = max(ans, (p[i + 1].y - p[i].y) * L);
//    
//
//    cout << ans << endl;
//
//    return 0;
//}