//// 四边形加四边形--梯形+梯形，矩形+矩形 
//// 三角形加三角形 
//// 三角形加五边形 
//// 三角形加梯形
//
////除了两个角以外，都是直角，且非直角的夹边相等
////特殊情况：两个矩形（全是直角），两个梯形（直角腰必须相等）
//
//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//
//typedef long long ll;
//typedef pair<ll, ll> pll;
//
//vector<pll> s1, s2;
//
////向量点乘，0就是垂直
//ll px(pll a, pll b) {
//    return a.first * b.first + a.second * b.second;
//}
//
////重载向量减法
//pll operator-(pll a, pll b) {
//    return { a.first - b.first,a.second - b.second };
//}
//
////计算两点距离平方
//ll dist(pll a, pll b) {
//    ll dx = a.first - b.first;
//    ll dy = a.second - b.second;
//    return dx * dx + dy * dy;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    while (n--) {
//        int t1;
//        cin >> t1;
//        s1.resize(t1);
//        for (int j = 0; j < t1; j++)
//            cin >> s1[j].first >> s1[j].second;
//
//        int t2;
//        cin >> t2;
//        s2.resize(t2);
//        for (int j = 0; j < t2; j++)
//            cin >> s2[j].first >> s2[j].second;
//
//        //四种情况判断
//        if (!((t1 == 4 && t2 == 4)
//            || (t1 == 3 && t2 == 4)
//            || (t1 == 4 && t2 == 3)
//            || (t1 == 3 && t2 == 5)
//            || (t1 == 5 && t2 == 3)
//            || (t1 == 3 && t2 == 3))) {
//            cout << "NO\n";
//            continue;
//        }
//
//        int p1 = -1, p2 = -1;//非直角位置
//        int num1 = 0, cnt1 = 0;//直角数量，斜边数量
//        int _p1 = -1, _p2 = -1;//直角位置
//        for (int j = 0; j < t1; ++j) {
//            //取连续三个点，判断角b是否是直角
//            pll a = s1[j];
//            pll b = s1[(j + 1) % t1];
//            pll c = s1[(j + 2) % t1];
//
//            //计算向量 ba 和 向量 bc 的点积
//            ll dot = px(a - b, c - b);
//            //点积不为0--不是直角
//            int cur = (j + 1) % t1;
//
//            if (dot != 0) {
//                if (p1 == -1)
//                    p1 = cur;
//                else
//                    p2 = cur;
//            }
//            else {
//                num1++;
//                if (_p1 == -1)
//                    _p1 = cur;
//                else
//                    _p2 = cur;
//            }
//
//            //x坐标和y坐标都不一样是斜线
//            if (a.first != b.first && a.second != b.second)
//                cnt1++;
//        }
//
//        int p3 = -1, p4 = -1;
//        int num2 = 0;
//        int cnt2 = 0;
//        int _p3 = -1, _p4 = -1;
//        
//        for (int j = 0; j < t2; j++) {
//            pll a = s2[j];
//            pll b = s2[(j + 1) % t2];
//            pll c = s2[(j + 2) % t2];
//            ll dot = px(b - a, c - b);
//
//            int cur = (j + 1) % t2;
//
//            if (dot != 0) {
//                if (p3 == -1)
//                    p3 = cur;
//                else 
//                    p4 = cur;
//            }
//            else {
//                num2++;
//                if (_p3 == -1) 
//                    _p3 = cur;
//                else 
//                    _p4 = cur;
//            }
//
//            if (a.first != b.first && a.second != b.second)
//                cnt2++;
//        }
//
//        //每个多边形只能有一条斜边
//        if (cnt1 >= 2 || cnt2 >= 2) {
//            cout << "NO\n";
//            continue;
//        }
//
//        //矩形：只要两个多边形各种的两条边有一条边相等即可
//        if (num1 == 4 && num2 == 4) {
//            ll a = dist(s1[0], s1[1]);
//            ll b = dist(s1[1], s1[2]);
//            ll c = dist(s2[0], s2[1]);
//            ll d = dist(s2[1], s2[2]);
//            if (a == c || a == d || b == c || b == d)
//                cout << "YES\n";
//            else
//                cout << "NO\n";
//            continue;
//        }
//
//        //必须恰好两个非直角，其余都是直角
//        if (num1 != t1 - 2 || num2 != t2 - 2) {
//            cout << "NO\n";
//            continue;
//        }
//
//        //非直角对应的角的位置，就是切割边端点
//        pll U1 = s1[p1];
//        pll V1 = s1[p2];
//        pll U2 = s2[p3];
//        pll V2 = s2[p4];
//
//        //取出直角腰
//        pll _U1 = s1[_p1];
//        pll _V1 = s1[_p2];
//        pll _U2 = s2[_p3];
//        pll _V2 = s2[_p4];
//
//        //判断切割边,斜边是否相等
//        if (dist(U1, V1) == dist(U2, V2)) {
//            //如果是两个梯形，还要判断直角腰相等
//            //直角腰与斜边均相等，上下两边也一定相等
//            if (t1 == 4 && t2 == 4) {
//                if (dist(_U1, _V1) == dist(_U2, _V2))
//                    cout << "YES\n";
//                else
//                    cout << "NO\n";
//            }
//            else 
//                cout << "YES\n";
//        }
//        else 
//            cout << "NO\n";
//
//    }
//
//    return 0;
//}