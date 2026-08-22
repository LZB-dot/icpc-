//#include<iostream>
//#include<vector>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//
//    while (T--) {
//        int a, b;
//        cin >> a >> b;
//        if (b == 0) {
//            if (a > 1)
//                cout << "1 2\n";
//            else
//                cout << "1 100\n";
//            continue;
//        }
//        if (b == 9) {
//            if (a % 2 == 0)
//                cout << "1 11\n";
//            else
//                cout << "10 11\n";
//            continue;
//        }
//        if (b == 3)
//            cout << "1 3\n";
//        else if (b == 6)
//            cout << "2 3\n";
//        else
//            cout << b << " 9\n";
//    }
//    return 0;
//}