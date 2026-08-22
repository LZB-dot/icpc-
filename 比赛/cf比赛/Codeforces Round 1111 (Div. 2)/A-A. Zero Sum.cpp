//#include<iostream>
//#include<vector>
//using namespace std;
//
//void solve() {
//    int n;
//    cin >> n;
//
//    vector<int> a(n + 1);
//
//    int one = 0;
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//        if (a[i] == 1) 
//            ++one;
//    }
//
//    if (n % 2 != 0) {
//        cout << "NO\n";
//        return;
//    }
//
//    int f = n / 2;
//    if (one % 2 == f % 2) 
//        cout << "YES\n";
//    else 
//        cout << "NO\n";
//    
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