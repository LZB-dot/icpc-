//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <bitset>
//using namespace std;
//
//typedef long long ll;
//const int B = 1000;
//const int MAXN = 5e5 + 10;
//
//int a[MAXN];
//int ans[B][B];//所有下标mod i 余j的元素之和
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int q;
//    cin >> q;
//
//    for (int i = 0; i < MAXN; ++i)
//        a[i] = 0;
//
//    for (int i = 1; i <= q; ++i) {
//        int op;
//        cin >> op;
//        int x, y;
//        cin >> x >> y;
//        if (op == 1) {
//            a[x] += y;
//            for (int i = 1; i < B; ++i)
//                ans[i][x % i] += y;
//        }
//        else {
//            if (x >= B) {
//                int res = 0;
//                for (int i = y; i < MAXN; i += x) {
//                    if (i == 0)
//                        continue;
//                    res += a[i];
//                }
//                cout << res << "\n";
//            }
//            else 
//                cout << ans[x][y] << "\n";
//            
//        }
//    }
//
//    return 0;
//}