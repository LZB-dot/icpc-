//#include <iostream>
//using namespace std;
//
//void solve() {
//    int x, y;
//    cin >> x >> y;
//    int n = x + y;
//
//    // 没有叶子节点无法成树
//    if (y == 0) {
//        cout << "NO\n";
//        return;
//    }
//    // 只有偶数个节点但没有偶子树
//    if (x == 0 && n % 2 == 0) {
//        cout << "NO\n";
//        return;
//    }
//    // 只有1个叶子且总节点为奇数（根节点无法归位）
//    if (y == 1 && n % 2 != 0 && x > 0) {
//        cout << "NO\n";
//        return;
//    }
//
//    if (n % 2 != y % 2) {
//        if (x <= 0) {
//            cout << "NO\n";
//            return;
//        }
//    }
//
//    int rem_x = x;
//    int rem_y = y;
//    int cur = 2;
//
//    // 确定根节点的属性
//    if (n % 2 == 0)
//        rem_x--;
//    else
//        rem_y--;
//
//
//    //每个剩下的偶子树节点至少需要一个叶子来配对
//    if (rem_x < 0 || rem_x > rem_y) {
//        cout << "NO\n";
//        return;
//    }
//
//    cout << "YES\n";
//
//
//    for (int i = 0; i < rem_x; ++i) {
//        int u = cur++; //偶子树节点
//        int v = cur++; //挂载的叶子节点
//        cout << 1 << " " << u << "\n";
//        cout << u << " " << v << "\n";
//        rem_y--;
//    }
//
//    // 剩下的所有叶子节点全部直接连在根节点(1)上
//    while (rem_y > 0) {
//        cout << 1 << " " << cur++ << "\n";
//        rem_y--;
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    int T;
//    cin >> T;
//    while (T--)
//        solve();
//    return 0;
//}