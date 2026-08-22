//#include<iostream>
//#include<vector>
//#include<string>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    char c;
//    cin >> n >> c;
//
//    if (n < 7)
//        cout << c << "\n" << n - 1 << "\n";
//    else {
//        int h = 0;
//        while (2 * (h + 1) * (h + 1) - 1 <= n)
//            ++h;
//
//        for (int i = h; i > 0; --i) {
//            for (int j = 0; j < h - i; ++j)
//                cout << " ";
//            for (int j = 0; j < 2 * i - 1; ++j)
//                cout << c;
//            cout << "\n";
//        }
//        for (int i = 2; i <= h; ++i) {
//            for (int j = 0; j < h - i; ++j)
//                cout << " ";
//            for (int j = 0; j < 2 * i - 1; ++j)
//                cout << c;
//
//            cout << "\n";
//        }
//
//        cout << n - 2 * h * h + 1 << "\n";
//    }
//
//    return 0;
//}