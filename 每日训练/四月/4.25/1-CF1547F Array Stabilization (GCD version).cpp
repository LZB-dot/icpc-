//#include <iostream>
//#include <vector>
//#include <algorithm>
//
//using namespace std;
//
//const int MAXN = 4e5 + 10;
//int st[MAXN][20];
//int lg[MAXN];
//
//int gcd(int x, int y) {
//    while (y) {
//        x %= y;
//        swap(x, y);
//    }
//    return x;
//}
//
//int query(int l, int r) {
//    int p = lg[r - l + 1];
//    return gcd(st[l][p], st[r - (1 << p) + 1][p]);
//}
//
//void solve() {
//    int n;
//    cin >> n;
//    int allg = 0;
//    vector<int> a(2 * n + 1);
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//        a[i + n] = a[i];
//        allg = (i == 1) ? a[i] : gcd(allg, a[i]);
//    }
//
//    for (int i = 1; i <= 2 * n; ++i) 
//        st[i][0] = a[i];
//
//    for (int p = 1; p < 20; ++p) {
//        for (int i = 1; i + (1 << p) - 1 <= 2 * n; ++i) 
//            st[i][p] = gcd(st[i][p - 1], st[i + (1 << (p - 1))][p - 1]);
//    }
//
//    int l = 0, r = n - 1, ans = n - 1;
//    while (l <= r) {
//        int mid = (l + r) >> 1;
//        bool ok = true;
//        for (int i = 1; i <= n; ++i) {
//            if (query(i, i + mid) != allg) {
//                ok = false;
//                break;
//            }
//        }
//        if (ok) {
//            ans = mid;
//            r = mid - 1;
//        }
//        else 
//            l = mid + 1;
//        
//    }
//    cout << ans << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    lg[1] = 0;
//    for (int i = 2; i < MAXN; ++i)
//        lg[i] = lg[i >> 1] + 1;
//
//    int T;
//    cin >> T;
//    while (T--)
//        solve();
//
//    return 0;
//}