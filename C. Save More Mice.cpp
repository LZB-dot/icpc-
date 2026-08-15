//
//
////https://codeforces.com/problemset/problem/1593/C
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//void solve() {
//    int n, k;
//    cin >> n >> k;
//
//    vector<int>x(k + 1, 0);
//    for (int i = 1; i <= k; ++i)
//        cin >> x[i];
//
//    sort(x.begin() + 1, x.end(), greater<int>());
//
//    int j = 0;
//    int ans = 0;
//    for (int i = 1; i <= k; ++i) {
//        if (j == n)
//            break;
//
//        if (x[i] > j) {
//            j += (n - x[i]);
//            ans++;
//        }
//        else
//            break;
//    }
//
//    cout << ans << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    int T;
//    cin >> T;
//
//    while (T--)
//        solve();
//
//    return 0;
//}