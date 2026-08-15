
////https://www.luogu.com.cn/problem/CF2231B

//#include<iostream>
//#include<vector>
//using namespace std;
//
//void solve() {
//    int n;
//    cin >> n;
//    vector<int> a(n + 1);
//    for (int i = 1; i <= n; i++)
//        cin >> a[i];
//
//    int k = 0;
//    for (int i = 1; i < n; ++i) {
//        if (a[i] > a[i + 1])
//            k = max(k, a[i] - a[i + 1]);
//    }
//
//    if (k == 0) {
//        cout << "YES\n";
//        return;
//    }
//
//    int pre = a[1];
//    for (int i = 2; i <= n; ++i) {
//        if (a[i] >= pre)
//            pre = a[i];
//        else {
//            a[i] += k;
//            if (a[i] >= pre)
//                pre = a[i];
//            else {
//                cout << "NO\n";
//                return;
//            }
//        }
//    }
//
//    cout << "YES\n";
//}
//
//int main() {
//    ios_base::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) 
//        solve();
//    
//    return 0;
//}