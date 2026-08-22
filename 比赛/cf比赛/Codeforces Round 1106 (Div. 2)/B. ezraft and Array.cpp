//#include<iostream>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    int n;
//    cin >> n;
//
//    if (n == 1)
//        cout << "1\n";
//    else if (n == 2)
//        cout << "-1\n";
//    else if (n == 3)
//        cout << "2 4 6\n";
//    else {
//        cout << "2 4 6 ";
//        ll sum = 12;
//        for (int i = 4; i <= n; ++i) {
//            cout << sum << " ";
//            sum *= 2LL;
//        }
//        cout << "\n";
//    }
//}
//
//int main() {
//    int T;
//    cin >> T;
//
//    while (T--)
//        solve();
//
//    return 0;
//}