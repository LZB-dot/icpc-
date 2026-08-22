//#include<iostream>
//#include<vector>
//#include<set>
//#include<algorithm>
//
//using namespace std;
//
//typedef long long ll;
//typedef unsigned long long ull;
//
//
//void solve() {
//    int n, m;
//    cin >> n >> m;
//
//    if (n < 2 || m < 2)
//        cout << "NO\n";
//    else if (n > m || n < m)
//        cout << "NO\n";
//    else if (n == m) {
//        cout << "YES\n";
//        cout << n << "\n";
//        for (int i = 0; i < n; ++i) {
//            for (int j = 0; j < n; ++j)
//                cout << (i + j) % n + 1 << " ";
//            cout << "\n";
//        }
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//
//    while (T--)
//        solve();
//
//    return 0;
//}