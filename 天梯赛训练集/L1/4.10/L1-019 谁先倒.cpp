//#include <iostream>
//#include <vector>
//#include <queue>
//#include <algorithm>
//#include <string>
//using namespace std;
//
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int ta, tb;
//    cin >> ta >> tb;
//
//    int k;
//    cin >> k;
//
//    int a = ta, b = tb;
//    while (k--) {
//        int x, y, z, l;
//        cin >> x >> y >> z >> l;
//
//        int sum = x + z;
//
//        if (y == sum && l == sum)
//            continue;
//
//        if (y == sum)
//            a--;
//        if (l == sum)
//            b--;
//
//        if (a < 0) {
//            cout << "A\n";
//            cout << tb - b << "\n";
//            return 0;
//        }
//        if (b < 0) {
//            cout << "B\n";
//            cout << ta - a << "\n";
//            return 0;
//        }
//    }
//
//    return 0;
//}