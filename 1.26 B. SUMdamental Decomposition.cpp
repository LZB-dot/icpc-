//#include <iostream>
//#include <algorithm>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//
//    int T;
//    cin >> T;
//    while (T--) {
//        int n, x;
//        cin >> n >> x;
//
//        if (x == 0) {
//            cout << (n == 1 ? -1 : n + (n % 2) * 3) << endl;
//        }
//        else if (x == 1) {
//            cout << n + (1 - n % 2) * 3 << endl;
//        }
//        else {
//            int one = 0, tmp = x;
//            while (tmp) {
//                one += tmp & 1;
//                tmp >>= 1;
//            }
//            int need = max(n - one, 0);
//            cout << x + need + (need % 2) << endl;
//        }
//    }
//    return 0;
//}