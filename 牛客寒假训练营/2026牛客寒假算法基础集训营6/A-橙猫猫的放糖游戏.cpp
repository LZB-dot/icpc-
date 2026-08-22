//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cmath>
//#include<cstring>
//#include<climits>
//using namespace std;
//typedef long long ll;
//
//void solve() {
//    int n;
//    cin >> n;
//    vector<int> a(n + 1, 0);
//    for (int i = 1; i <= n; ++i)
//        cin >> a[i];
//
//    for (int i = 1; i <= n; ++i) {
//        int b;
//        cin >> b;
//        a[i] -= b;
//    }
//
//    int sg = 0;
//    for (int i = 1; i <= n; ++i)
//        sg ^= (a[i] % 6);
//
//
//    if (sg == 0) {
//        cout << "XiaoXin!!!\n";
//        cout << "0 0\n";
//    }
//    else {
//        cout << "ChengMaoMao!!!\n";
//        int pos = -1, ans = INT_MAX;
//        for (int i = 1; i <= n; ++i) {
//            int tmp = sg ^ (a[i] % 6);
//
//            for (int j = 1; j <= 5; ++j) {
//                if ((tmp ^ ((a[i] - j) % 6)) == 0) {
//                    cout << i << " " << j << "\n";
//                    return;
//
//                }
//            }
//        }
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(NULL);
//    int T;
//    cin >> T;
//    while (T--)
//        solve();
//    return 0;
//}