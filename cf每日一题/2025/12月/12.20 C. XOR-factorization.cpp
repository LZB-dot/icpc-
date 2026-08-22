//#include<iostream>
//#include<vector>
//using namespace std;
//
//void solve() {
//    int n, k;
//    cin >> n >> k;
//    vector<int>ans(k, 0);
//
//    if (k & 1) {
//        for (int i = 0; i < k - 1; ++i)
//            cout << n << " ";
//        cout << n << endl;
//    }
//    else {
//        int p = 0;
//        for (int i = 30; i >= 0; --i) {
//            if (n & (1 << i)) {
//                int step = min(p, k - 1);
//                for (int j = 0; j < k; ++j) {
//                    if (j != step) {
//                        ans[j] |= (1 << i);
//                    }
//                }
//                if (p < k) {
//                    p++;
//                }
//            }
//            else {
//                int end = p / 2 * 2;//取<=p的最大偶数
//                end = min(end, k);
//                for (int j = 0; j < end; ++j) {
//                    ans[j] |= (1 << i);
//                }
//            }
//        }
//        for (int i = 0; i < k - 1; ++i)
//            cout << ans[i] << " ";
//        cout << ans[k-1] << endl;
//    }
//
//
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) {
//        solve();
//    }
//    return 0;
//}