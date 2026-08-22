//#include<iostream>
//#include<vector>
//#include<cmath>
//using namespace std;
//
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    cout.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) {
//        int n, a0, a1;
//        cin >> n >> a0 >> a1;
//        if (a0 == 0 && a1 == 0) {
//            for (int i = 0; i < n; ++i)
//                cout << 0;
//            cout << endl;
//        }
//        else if (a0 == 0) {
//            for (int i = 0; i < n; ++i)
//                cout << 1;
//            cout << endl;
//        }
//        else if (a1 == 0) {
//            for (int i = 0; i < n; ++i)
//                cout << 0;
//            cout << endl;
//        }
//        else {
//            int x = a0 + a1;
//            int cnt = 0;
//            for (int i = 1; i <= n; ++i) {
//                int p1 = abs(x * cnt - i * a1);
//                int p2 = abs(x * (cnt + 1) - i * a1);
//                if (p1 <= p2) {
//                    cout << '0';
//                }
//                else {
//                    cout << '1';
//                    cnt++;
//                }
//            }
//            cout << endl;
//        }
//    }
//
//    return 0;
//}